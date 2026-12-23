#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class CircularQueue {
    vector<int> arr;
    int front = 0, rear = 0;
public:
    explicit CircularQueue(int size) : arr(size) { if (size < 2) throw invalid_argument("Size must be >= 2"); }
    bool empty() const { return front == rear; }
    bool full() const { return (rear+1) % arr.size() == (size_t)front; }
    bool enqueue(int x) { if (full()) return false; rear = (rear+1)%arr.size(); arr[rear] = x; return true; }
    int dequeue() { if (empty()) throw underflow_error("Queue empty"); front = (front+1)%arr.size(); return arr[front]; }
    int peek() const { if (empty()) throw underflow_error("Queue empty"); return arr[(front+1)%arr.size()]; }
    int count() const { return (rear+(int)arr.size()-front)%arr.size(); }
    void display() const { for (int i = 1; i <= count(); ++i) cout << arr[(front+i)%arr.size()] << ' '; cout << '\n'; }
};

int main() {
    CircularQueue q(4);
    for (int x : {5, 15, 25, 35}) if (!q.enqueue(x)) cout << "Full\n";
    q.display();
    while (!q.empty()) cout << q.dequeue() << '\n';
}

