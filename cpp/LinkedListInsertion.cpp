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
Node* insertFirst(Node* head, int value) { return new Node(value, head); }
Node* insertLast(Node* head, int value) {
    if (!head) return new Node(value);
    Node* p = head;
    while (p->next) p = p->next;
    p->next = new Node(value);
    return head;
}
Node* insertAt(Node* head, int index, int value) {
    if (index < 0) throw out_of_range("Invalid index");
    if (index == 0) return insertFirst(head, value);
    Node* p = head;
    for (int i = 1; p && i < index; ++i) p = p->next;
    if (!p) throw out_of_range("Invalid index");
    p->next = new Node(value, p->next);
    return head;
}
void insertAfter(Node* previous, int value) {
    if (!previous) throw invalid_argument("Null previous node");
    previous->next = new Node(value, previous->next);
}

int main() {
    Node* head = new Node(7, new Node(11, new Node(15, new Node(65))));
    Node* second = head->next;
    display(head);
    head = insertFirst(head, 56); display(head);
    head = insertAt(head, 3, 49); display(head);
    head = insertLast(head, 99); display(head);
    insertAfter(second, 37); display(head);
    clearList(head);
}

