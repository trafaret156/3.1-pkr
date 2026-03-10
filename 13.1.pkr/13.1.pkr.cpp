#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Node {
    int data;
    Node* link1; 
    Node* link2; 

    Node(int val) : data(val), link1(nullptr), link2(nullptr) {}
};

int main() {
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);

    Node* p = n1; 

    n1->link1 = n3;
    n1->link2 = n2;

    n2->link1 = n1;
    n2->link2 = n3;

    n3->link1 = n4;
    n3->link2 = nullptr; 

    n4->link1 = n2;
    n4->link2 = n1;

    cout << "p -> " << p->data << endl;

    std::vector<Node*> nodes = { n1, n2, n3, n4 };
    for (const auto& node : nodes) {
        cout << node->data << ": link1 -> " << (node->link1 ? to_string (node->link1->data) : "NULL");
        cout << ", link2 -> " << (node->link2 ? to_string(node->link2->data) : "NULL") << endl;
    }

    delete n1;
    delete n2;
    delete n3;
    delete n4;

    p = nullptr;
    cout << "Structure destroyed" << endl;

    return 0;
}