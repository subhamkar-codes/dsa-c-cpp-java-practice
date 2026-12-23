#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value, Node* nextNode = nullptr) : data(value), next(nextNode) {}
};
void display(Node* head) {
    for (Node* p = head; p; p = p->next) cout << p->data << ' ';
    cout << '\n';
}
void clearList(Node*& head) {
    while (head) { Node* old = head; head = head->next; delete old; }
}

int main() {
    Node* head = new Node(7, new Node(11, new Node(15)));
    display(head);
    clearList(head);
}

