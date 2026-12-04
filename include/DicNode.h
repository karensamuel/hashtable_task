#ifndef DICNODE_H
#define DICNODE_H
#include <iostream>
using namespace std;
class DicNode {
 public:
  string key;
  string value;
  DicNode* next;
  DicNode(string key, string value) {
    next = nullptr;
    this->key = key;
    this->value = value;
  }
};
#endif