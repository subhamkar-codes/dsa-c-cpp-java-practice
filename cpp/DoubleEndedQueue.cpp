#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class DoubleEndedQueue {
    vector<int> arr;
    int front = -1, rear = -1;
public:
    explicit DoubleEndedQueue(int capacity) : arr(capacity) {}
    bool empty() const { return front == -1; }
    bool full() const { return front == 0 && rear == (int)arr.size()-1; }
    bool enqueueRear(int x) {
        if (rear == (int)arr.size()-1) return false;
        if (empty()) front = rear = 0; else ++rear;
        arr[rear] = x; return true;
    }
    bool enqueueFront(int x) {
        if (front == 0) return false;
        if (empty()) front = rear = 0; else --front;
        arr[front] = x; return true;
    }
    int dequeueFront() {
        if (empty()) throw underflow_error("Deque empty");
        int x = arr[front]; if (front == rear) front = rear = -1; else ++front; return x;
    }
    int dequeueRear() {
        if (empty()) throw underflow_error("Deque empty");
        int x = arr[rear]; if (front == rear) front = rear = -1; else --rear; return x;
    }
};

int main() {
    DoubleEndedQueue q(100);
    q.enqueueRear(12); q.enqueueRear(15); q.enqueueFront(5);
    cout << q.dequeueFront() << '\n' << q.dequeueRear() << '\n' << q.dequeueFront() << '\n';
}

