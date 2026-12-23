#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class Stack {
    vector<int> arr;
    size_t limit;
public:
    explicit Stack(int capacity) : limit(capacity < 0 ? 0 : capacity) { if (capacity < 0) throw invalid_argument("Negative capacity"); arr.reserve(limit); }
    bool empty() const { return arr.empty(); }
    bool full() const { return arr.size() == limit; }
    void push(int x) {
        if (full()) throw overflow_error("Stack full");
        arr.push_back(x);
    }
    int pop() {
        if (empty()) throw underflow_error("Stack empty");
        int x = arr.back(); arr.pop_back(); return x;
    }
    int count() const { return (int)arr.size(); }
};

int main() {
    Stack s(10);
    for (int i = 1; i <= 10; ++i) s.push(i);
    cout << "Count: " << s.count() << "\nPopped: " << s.pop() << '\n';
}


