#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

void insertAt(vector<int>& a, int index, int value, size_t capacity) {
    if (index < 0 || index > (int)a.size() || a.size() >= capacity) throw out_of_range("Invalid insertion");
    a.push_back(0);
    for (int i = (int)a.size()-1; i > index; --i) a[i] = a[i-1];
    a[index] = value;
}

int main() {
    vector<int> a = {7, 8, 12, 27, 88};
    insertAt(a, 3, 45, 100);
    for (int x : a) cout << x << ' ';
    cout << '\n';
}

