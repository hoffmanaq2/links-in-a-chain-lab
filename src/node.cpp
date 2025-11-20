#include "node.hpp"

// Constructor without next pointer
Node::Node(Link* data) {
   this->data = data;
   this->next_node = nullptr;
}

// Constructor with next pointer
Node::Node(Link* data, Node* next_node) {
   this->data = data;
   this->next_node = next_node;
}

Link* Node::get_data() {
   return this->data;
}

Node* Node::next() {
   return this->next_node;
}

void Node::set_next(Node* next_node) {
   this->next_node = next_node;
}
