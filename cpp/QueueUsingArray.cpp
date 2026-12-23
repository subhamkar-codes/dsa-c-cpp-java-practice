#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class LinearQueue {
    vector<int> arr;
    int front = -1, rear = -1;
public:
    explicit LinearQueue(int capacity) : arr(capacity) {}
    bool empty() const { return front == rear; }
    bool full() const { return rear == (int)arr.size()-1; }
    bool enqueue(int x) { if (full()) return false; arr[++rear] = x; return true; }
    int dequeue() { if (empty()) throw underflow_error("Queue empty"); return arr[++front]; }
    int peek() const { if (empty()) throw underflow_error("Queue empty"); return arr[front+1]; }
    int count() const { return rear-front; }
    void display() const { for (int i = front+1; i <= rear; ++i) cout << arr[i] << ' '; cout << '\n'; }
};

int main() {
    LinearQueue q(100);
    q.enqueue(12); q.enqueue(15); q.display();
    cout << q.dequeue() << '\n' << q.dequeue() << '\n';
}

