#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

int linearSearch(const vector<int>& a, int target) {
    for (int i = 0; i < (int)a.size(); ++i) if (a[i] == target) return i;
    return -1;
}

int main() {
    cout << linearSearch({7, 8, 12, 27}, 12) << '\n';
}

