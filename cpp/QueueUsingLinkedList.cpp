#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class LinkedQueue {
    struct Node { int data; Node* next; };
    Node* front = nullptr;
    Node* rear = nullptr;
    int n = 0;
public:
    LinkedQueue() = default;
    LinkedQueue(const LinkedQueue&) = delete;
    LinkedQueue& operator=(const LinkedQueue&) = delete;
    ~LinkedQueue() { while (front) dequeue(); }
    bool empty() const { return !front; }
    void enqueue(int x) {
        Node* p = new Node{x, nullptr};
        if (rear) rear->next = p; else front = p;
        rear = p; ++n;
    }
    int dequeue() {
        if (!front) throw underflow_error("Queue empty");
        Node* old = front; int x = old->data;
        front = front->next; if (!front) rear = nullptr;
        delete old; --n; return x;
    }
    int peek() const { if (!front) throw underflow_error("Queue empty"); return front->data; }
    int size() const { return n; }
    void display() const { for (Node* p = front; p; p = p->next) cout << p->data << ' '; cout << '\n'; }
};

int main() {
    LinkedQueue q;
    q.enqueue(4); q.enqueue(8); q.enqueue(12); q.enqueue(16); q.display();
    cout << "Dequeued: " << q.dequeue() << '\n'; q.display();
}

