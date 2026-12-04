#ifndef NODE_H
#define NODE_H
class Node {


 public:
  int key;
  Node* next;
  Node(int key) {
    next = nullptr;
    this->key = key;
  }

};
#endif
