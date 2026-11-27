#include <linkedList.h>

#include <iostream>

int main() {
  linkedList l, l2;

  l.InsertBefore(5, 0);    // empty list:
  l.InsertBefore(3, 5);    // first node:
  l.InsertBefore(4, 5);    // middle: list becomes 3 4 5
  l.InsertBefore(99, 42);  // not found: item not found

  l2.InsertAfter(1, 0);    // empty list: created 1 as first node
  l2.InsertAfter(3, 1);    // last node:
  l2.InsertAfter(2, 1);    //  list becomes 1 2 3
  l2.InsertAfter(99, 42);  //  item not found

  std::cout << l.GetCount() << std::endl;
  std::cout << l2.GetCount() << std::endl;

  std::cout << l2.GetDataByIndex(0) << std::endl;
  std::cout << l2.GetDataByIndex(1) << std::endl;
  std::cout << l2.GetDataByIndex(2) << std::endl;
  std::cout << l2.GetDataByIndex(3) << std::endl;
}
