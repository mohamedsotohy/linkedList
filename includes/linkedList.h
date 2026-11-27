// Day1 - LinkedList:
// ======================
#include <node.h>
class linkedList

{
 public:
  node* head;
  node* tail;
  linkedList();
  // 1. indsert node after given node
  void InsertAfter(int data, int afterData);
  // 2. indsert node before given node
  void InsertBefore(int data, int beforeData);
  // 3. get number of nodes
  int GetCount();
  // 4. get data in the given
  int GetDataByIndex(int index);
};