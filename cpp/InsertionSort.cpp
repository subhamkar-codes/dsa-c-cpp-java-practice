#include <iostream>
#include <vector>

using namespace std;

void printArray(const vector<int>& values) {
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
}

void insertionSort(vector<int>& values) {
    for (int i = 1; i < static_cast<int>(values.size()); ++i) {
        int key = values[i];
        int j = i - 1;

        while (j >= 0 && values[j] > key) {
            values[j + 1] = values[j];
            --j;
        }
        values[j + 1] = key;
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

    insertionSort(values);

    cout << "After sorting: ";
    printArray(values);
    return 0;
}
