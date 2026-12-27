#include <iostream>
#include <vector>
#include <utility>

using namespace std;

void printArray(const vector<int>& values) {
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
}

void selectionSort(vector<int>& values) {
    for (int i = 0; i < static_cast<int>(values.size()) - 1; ++i) {
        int indexOfMin = i;
        cout << "Working on pass " << i + 1 << '\n';

        for (int j = i + 1; j < static_cast<int>(values.size()); ++j) {
            if (values[j] < values[indexOfMin]) {
                indexOfMin = j;
            }
        }

        if (indexOfMin != i) {
            swap(values[i], values[indexOfMin]);
        }
    }
}

int main() {
    int length;
    cout << "Enter array length: ";
    if (!(cin >> length) || length < 0) {
        cerr << "Length must be a non-negative integer.\n";
        return 1;
    }

    vector<int> values(length);
    cout << "Enter " << length << " integers: ";
    for (int& value : values) {
        if (!(cin >> value)) {
            cerr << "Invalid integer input.\n";
            return 1;
        }
    }

    cout << "Before sorting: ";
    printArray(values);

    selectionSort(values);

    cout << "After sorting: ";
    printArray(values);
    return 0;
}
