#include <node.h>

#include <iostream>

node::node(int data) {
  this->data = data;
  this->next = nullptr;
  this->prev = nullptr;
}