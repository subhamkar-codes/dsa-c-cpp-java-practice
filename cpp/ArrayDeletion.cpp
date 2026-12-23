#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

void deleteAt(vector<int>& a, int index) {
    if (index < 0 || index >= (int)a.size()) throw out_of_range("Invalid index");
    for (int i = index; i+1 < (int)a.size(); ++i) a[i] = a[i+1];
    a.pop_back();
}

int main() {
    vector<int> a = {7, 8, 12, 27, 88};
    deleteAt(a, 0);
    for (int x : a) cout << x << ' ';
    cout << '\n';
}

