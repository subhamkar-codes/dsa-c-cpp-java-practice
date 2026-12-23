#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class CircularLinkedList {
    struct Node { int data; Node* next; explicit Node(int x) : data(x), next(nullptr) {} };
    Node* head = nullptr;
    Node* tail = nullptr;
    int n = 0;
public:
    CircularLinkedList() = default;
    CircularLinkedList(const CircularLinkedList&) = delete;
    CircularLinkedList& operator=(const CircularLinkedList&) = delete;
    ~CircularLinkedList() { while (n) deleteFirst(); }
    void insertFirst(int x) {
        Node* p = new Node(x);
        if (!head) { head = tail = p; p->next = p; }
        else { p->next = head; head = p; tail->next = head; }
        ++n;
    }
    void insertLast(int x) {
        if (!head) { insertFirst(x); return; }
        Node* p = new Node(x); p->next = head; tail->next = p; tail = p; ++n;
    }
    void insertAt(int i, int x) {
        if (i < 0 || i > n) throw out_of_range("Invalid index");
        if (!i) { insertFirst(x); return; }
        if (i == n) { insertLast(x); return; }
        Node* p = head; for (int j = 1; j < i; ++j) p = p->next;
        Node* node = new Node(x); node->next = p->next; p->next = node; ++n;
    }
    bool insertAfterValue(int target, int x) {
        Node* p = head;
        for (int i = 0; i < n; ++i, p = p->next)
            if (p->data == target) { insertAt(i + 1, x); return true; }
        return false;
    }
    void deleteFirst() {
        if (!head) return;
        Node* old = head;
        if (n == 1) head = tail = nullptr;
        else { head = head->next; tail->next = head; }
        delete old; --n;
    }
    void deleteAt(int i) {
        if (i < 0 || i >= n) throw out_of_range("Invalid index");
        if (!i) { deleteFirst(); return; }
        Node* p = head; for (int j = 1; j < i; ++j) p = p->next;
        Node* old = p->next; p->next = old->next;
        if (old == tail) tail = p;
        delete old; --n;
    }
    void deleteLast() { if (n) deleteAt(n - 1); }
    bool deleteValue(int x) {
        Node* p = head;
        for (int i = 0; i < n; ++i, p = p->next)
            if (p->data == x) { deleteAt(i); return true; }
        return false;
    }
    void display() const {
        Node* p = head; for (int i = 0; i < n; ++i, p = p->next) cout << p->data << ' ';
        cout << '\n';
    }
};

int main() {
    CircularLinkedList list;
    list.insertLast(4); list.insertLast(13); list.insertLast(6); list.insertLast(1);
    list.display();
    list.insertFirst(54); list.insertLast(99); list.insertAt(3, 25);
    list.insertAfterValue(13, 37); list.display();
    list.deleteFirst(); list.deleteLast(); list.deleteAt(2); list.deleteValue(25); list.display();
}

