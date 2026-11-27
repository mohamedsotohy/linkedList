#include <linkedList.h>

#include <iostream>
linkedList::linkedList() {
  this->tail = nullptr;
  this->head = nullptr;
}
// 1. indsert node after given node
void linkedList::InsertAfter(int data, int afterData) {
  //  first node
  if (!head) {
    node* newNode = new node(data);
    head = tail = newNode;
    std::cout << "created " << data << " as first node" << std::endl;
    return;
  }

  node* current = head;
  while (current && current->data != afterData) {
    current = current->next;
  }

  //  item not found
  if (!current) {
    std::cout << "item not found" << std::endl;
    return;
  }

  node* newNode = new node(data);

  //  current is the last node
  if (current == tail) {
    newNode->prev = current;
    current->next = newNode;
    tail = newNode;
    std::cout << "created " << data << " as last node" << std::endl;
    return;
  }

  newNode->next = current->next;
  newNode->prev = current;
  current->next->prev = newNode;
  current->next = newNode;
  std::cout << "created " << data << " as a middle node" << std::endl;
}

// 2. indsert node before given node
void linkedList::InsertBefore(int data, int beforeData) {
  // first node
  if (!head) {
    node* newNode = new node(data);
    head = tail = newNode;
    std::cout << "created " << data << " as first node" << std::endl;
    return;
  }

  node* current = tail;
  while (current && current->data != beforeData) {
    current = current->prev;
  }

  //  item not found
  if (!current) {
    std::cout << "item not found" << std::endl;
    return;
  }

  node* newNode = new node(data);

  //  current is the first node
  if (current == head) {
    newNode->next = current;
    current->prev = newNode;
    head = newNode;
    std::cout << "created " << data << " as first node" << std::endl;
    return;
  }

  newNode->prev = current->prev;
  newNode->next = current;
  current->prev->next = newNode;
  current->prev = newNode;
  std::cout << "created " << data << " as a middle node" << std::endl;
}
//  3. get number of nodes
int linkedList::GetCount() {
  if (!head) return 0;
  node* current = head;
  int count = 0;
  while (current) {
    count++;
    current = current->next;
  }

  return count;
}
//  4. get data in the given
int linkedList::GetDataByIndex(int index) {
  if (!head) {
    std::cout << "empty\n";

    return -1;
  }
  node* current = head;
  for (int i = 0; i < index && current; i++) {
    current = current->next;
  }
  if (!current) std::cout << "out of boundry\n";

  return current->data;
}
