#include "src/node.hpp"
#include <iostream>

using namespace std;

int main() {
  Link gold("Gold");
  Node node_one(&gold);

  Link silver("Silver");
  Node node_two(&silver, &node_one);

  Link bronze("Bronze");
  Node node_three(&bronze, &node_two);

  // Traversal demonstration starting at the head (node_three)
  Node* current = &node_three;

  while (current != nullptr) {
    cout << current->get_data()->get_material() << endl;
    current = current->next();
  }

  return 0;
}

