#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class DoublyLinkedList {
    struct Node { int data; Node* prev; Node* next;
        explicit Node(int x) : data(x), prev(nullptr), next(nullptr) {} };
    Node* head = nullptr;
    Node* tail = nullptr;
    int n = 0;
    Node* at(int i) const {
        if (i < 0 || i >= n) throw out_of_range("Invalid index");
        if (i < n / 2) { Node* p = head; while (i--) p = p->next; return p; }
        Node* p = tail; for (int j = n-1; j > i; --j) p = p->prev; return p;
    }
    void link(Node* left, Node* right, int x) {
        Node* p = new Node(x); p->prev = left; p->next = right;
        if (left) left->next = p; else head = p;
        if (right) right->prev = p; else tail = p;
        ++n;
    }
public:
    DoublyLinkedList() = default;
    DoublyLinkedList(const DoublyLinkedList&) = delete;
    DoublyLinkedList& operator=(const DoublyLinkedList&) = delete;
    ~DoublyLinkedList() { while (head) deleteAt(0); }
    void insertFirst(int x) { link(nullptr, head, x); }
    void insertLast(int x) { link(tail, nullptr, x); }
    void insertAt(int i, int x) {
        if (i < 0 || i > n) throw out_of_range("Invalid index");
        if (i == n) { insertLast(x); return; }
        Node* p = at(i); link(p->prev, p, x);
    }
    bool insertAfterValue(int target, int x) {
        for (Node* p = head; p; p = p->next)
            if (p->data == target) { link(p, p->next, x); return true; }
        return false;
    }
    void deleteAt(int i) {
        Node* p = at(i);
        if (p->prev) p->prev->next = p->next; else head = p->next;
        if (p->next) p->next->prev = p->prev; else tail = p->prev;
        delete p; --n;
    }
    void deleteFirst() { if (n) deleteAt(0); }
    void deleteLast() { if (n) deleteAt(n-1); }
    bool deleteValue(int x) {
        for (int i = 0; i < n; ++i) if (at(i)->data == x) { deleteAt(i); return true; }
        return false;
    }
    void display(bool reverse = false) const {
        Node* p = reverse ? tail : head;
        for (int i = 0; p && i < n; ++i, p = reverse ? p->prev : p->next) cout << p->data << ' ';
        cout << '\n';
    }
};

int main() {
    DoublyLinkedList list;
    list.insertLast(4); list.insertLast(13); list.insertFirst(6);
    list.insertAt(1, 7); list.insertAfterValue(13, 9);
    list.display(); list.display(true);
    list.deleteFirst(); list.deleteLast(); list.deleteAt(1); list.deleteValue(7); list.display();
}

