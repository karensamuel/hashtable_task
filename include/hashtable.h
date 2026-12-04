#ifndef HASHTABLE_H
#define HASHTABLE_H
#include <iostream>

#include "node.h"
using namespace std;
class hashtable {
 public:
  int size;
  Node** table;
  hashtable(int size) {
    this->size = size;
    table = new Node*[size];
    for (int i = 0; i < size; i++) {
      table[i] = nullptr;
    }
  }
  int hashFunc(int key) {
    int index = key % size;
    return index;
  }
  void insert(int key) {
    int index = hashFunc(key);
    Node* n = new Node(key);
    n->next = table[index];
    table[index] = n;
  }
  bool search(int key) {
    int index = hashFunc(key);
    Node* current = table[index];
    while (current != nullptr) {
      if (current->key == key) {
        return true;
      }
      current = current->next;
    }
    return false;
  }
  void display() {
    for (int i = 0; i < size; i++) {
      Node* current = table[i];
      cout << "index :" << i << endl;

      while (current != nullptr) {
        cout << current->key << " , ";
        current = current->next;
      }
      cout << endl;
    }
  }
  ~hashtable() {
    for (int i = 0; i < size; i++) {
      Node* current = table[i];

      while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
      }
      
    }
    delete[] table;
  }
};

#endif
