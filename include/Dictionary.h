#ifndef MYDICTIONARY_H
#define MYDICTIONARY_H
#include <iostream>

#include "DicNode.h"
using namespace std;
class MyDictionary {
 public:
  int size;
  DicNode** table;
  MyDictionary(int size) {
    this->size = size;
    table = new DicNode*[size];
    for (int i = 0; i < size; i++) {
      table[i] = nullptr;
    }
  }
  int hashFunc(string key) {
    unsigned long int hashValue = 0;
    for (char c : key) {
      hashValue = hashValue * 31 + c;
    }
    return hashValue % size;
  }
  void insert(string key, string value) {
    int index = hashFunc(key);
   //check if key exists
   DicNode*current=table[index];
   while (current != nullptr)
   {
    if(current->key==key){
        current->value=value;
        return;
    }
    current=current->next;
   }
   
    DicNode* n = new DicNode(key,value);
    n->next = table[index];
    table[index] = n;
  }
  string search(string key) {
    int index = hashFunc(key);
    DicNode* current = table[index];
    while (current != nullptr) {
      if (current->key == key) {
        return current->value;
      }
      current = current->next;
    }
    return "key not found";
  }
  void display() {
    for (int i = 0; i < size; i++) {
      DicNode* current = table[i];
      cout << "index :" << i << endl;

      while (current != nullptr) {
        cout <<"key: " <<current->key << "value: "<<current->value<<",";
        current = current->next;
      }
      cout << endl;
    }
  }
  ~MyDictionary() {
    for (int i = 0; i < size; i++) {
      DicNode* current = table[i];

      while (current != nullptr) {
        DicNode* temp = current;
        current = current->next;
        delete temp;
      }
    }
    delete[] table;
  }
};

#endif
