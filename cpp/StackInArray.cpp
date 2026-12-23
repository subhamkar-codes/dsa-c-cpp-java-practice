#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

struct ArrayStack {
    vector<int> arr;
    int top = -1;
    explicit ArrayStack(int size) : arr(size) {}
    bool isEmpty() const { return top == -1; }
    bool isFull() const { return top == (int)arr.size()-1; }
};

int main() {
    ArrayStack s(3);
    s.arr[0] = 7; ++s.top;
    s.arr[1] = 11; ++s.top;
    s.arr[2] = 12; ++s.top;
    cout << boolalpha << "Empty: " << s.isEmpty() << "\nFull: " << s.isFull() << '\n';
}

