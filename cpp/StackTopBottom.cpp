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
    int peek(int position) const {
        if (position <= 0 || position > count()) throw out_of_range("Invalid position");
        return arr[arr.size()-position];
    }
    int search(int value) const {
        for (int i = 1; i <= count(); ++i) if (peek(i) == value) return i;
        return -1;
    }
    void display() const { for (int x : arr) cout << x << ' '; cout << '\n'; }
    int stackTop() const { return peek(1); }
    int stackBottom() const { return peek(count()); }
    void clear() { arr.clear(); }
};

int main() {
    Stack s(10);
    for (int i = 1; i <= 10; ++i) s.push(i);
    cout << "Top: " << s.stackTop() << "\nBottom: " << s.stackBottom() << '\n';
    s.clear();
}


