#include <iostream>

#include "Dictionary.h"
#include "hashtable.h"
using namespace std;
int main() {
  hashtable a(10);

  a.insert(15);
  a.insert(10);
  a.insert(115);
  a.insert(115);

  cout << a.search(25);  // 1
  cout << a.search(50);  // 0
  a.display();
  cout << "================";

  MyDictionary b(10);
  b.insert("name", "mina");
  b.insert("abc", "ahmed");
  b.insert("bac", "mark");

  cout << b.search("abc") << endl;
  cout << b.search("bac") << endl;
  cout << b.search("name") << endl;
  b.display();
    b.insert("abc", "mina");
     b.display();


  return 0;
}