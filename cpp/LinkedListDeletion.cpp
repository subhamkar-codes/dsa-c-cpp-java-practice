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
Node* deleteFirst(Node* head) {
    if (!head) return nullptr;
    Node* next = head->next; delete head; return next;
}
Node* deleteAt(Node* head, int index) {
    if (index < 0 || !head) throw out_of_range("Invalid index");
    if (index == 0) return deleteFirst(head);
    Node* p = head;
    for (int i = 1; p && i < index; ++i) p = p->next;
    if (!p || !p->next) throw out_of_range("Invalid index");
    Node* old = p->next; p->next = old->next; delete old; return head;
}
Node* deleteLast(Node* head) {
    if (!head || !head->next) return deleteFirst(head);
    Node* p = head;
    while (p->next->next) p = p->next;
    delete p->next; p->next = nullptr; return head;
}
Node* deleteValue(Node* head, int value) {
    if (!head) return head;
    if (head->data == value) return deleteFirst(head);
    Node* p = head;
    while (p->next && p->next->data != value) p = p->next;
    if (p->next) { Node* old = p->next; p->next = old->next; delete old; }
    return head;
}

int main() {
    Node* head = new Node(4, new Node(3, new Node(8, new Node(1))));
    display(head);
    head = deleteValue(head, 8); display(head);
    clearList(head);
}

