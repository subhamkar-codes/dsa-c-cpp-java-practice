#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class IntArray {
    vector<int> values;
public:
    IntArray(int capacity, int used) {
        if (capacity < 0 || used < 0 || used > capacity) throw invalid_argument("Invalid size");
        values.resize(used);
        values.reserve(capacity);
    }
    void set(int i, int x) { values.at(i) = x; }
    void display() const { for (int x : values) cout << x << ' '; cout << '\n'; }
};

int main() {
    IntArray a(10, 2);
    cout << "Enter two integers: ";
    for (int i = 0, x; i < 2 && cin >> x; ++i) a.set(i, x);
    a.display();
}

