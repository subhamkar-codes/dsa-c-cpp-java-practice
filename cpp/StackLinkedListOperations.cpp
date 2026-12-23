#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class LinkedStack {
    struct Node { int data; Node* next; };
    Node* top = nullptr;
public:
    LinkedStack() = default;
    LinkedStack(const LinkedStack&) = delete;
    LinkedStack& operator=(const LinkedStack&) = delete;
    ~LinkedStack() { while (top) pop(); }
    bool empty() const { return !top; }
    void push(int x) { top = new Node{x, top}; }
    int pop() {
        if (!top) throw underflow_error("Stack empty");
        Node* old = top; int x = old->data; top = old->next; delete old; return x;
    }
    int peek(int position) const {
        if (position <= 0) throw out_of_range("Invalid position");
        Node* p = top;
        for (int i = 1; p && i < position; ++i) p = p->next;
        if (!p) throw out_of_range("Invalid position");
        return p->data;
    }
    int search(int x) const {
        int i = 1;
        for (Node* p = top; p; p = p->next, ++i) if (p->data == x) return i;
        return -1;
    }
    void display() const {
        for (Node* p = top; p; p = p->next) cout << p->data << ' ';
        cout << '\n';
    }
};

int main() {
    LinkedStack s;
    s.push(28); s.push(18); s.push(15); s.push(7); s.display();
    for (int i = 1; i <= 4; ++i) cout << "Position " << i << ": " << s.peek(i) << '\n';
    cout << "Position of 18: " << s.search(18) << '\n';
}

