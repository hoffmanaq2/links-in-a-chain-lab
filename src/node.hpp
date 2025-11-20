#include "link.hpp"

class Node {
private:
    Link* data;
    Node* next_node;

public:
    // Constructor for a node that doesn't point anywhere yet
    Node(Link* data);

    // Constructor for a node that already points to another node
    Node(Link* data, Node* next_node);

    // Returns the stored Link
    Link* get_data();

    // Returns the next node
    Node* next();

    // Optional: manually attach a next node
    void set_next(Node* next_node);
};
