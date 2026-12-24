#include <iostream>
#include <vector>

using namespace std;

void printArray(const vector<int>& values) {
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
}

int bubbleSort(vector<int>& values) {
    int passes = 0;
    const int n = static_cast<int>(values.size());

    for (int i = 0; i < n - 1; ++i) {
        bool isSorted = true;
        cout << "Working on pass " << i + 1 << '\n';

        for (int j = 0; j < n - 1 - i; ++j) {
            if (values[j] > values[j + 1]) {
                swap(values[j], values[j + 1]);
                isSorted = false;
            }
        }

        ++passes;
        if (isSorted) {
            break;
        }
    }

    return passes;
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

    cout << "Before sorting\n";
    printArray(values);

    int passes = bubbleSort(values);

    cout << "After sorting\n";
    printArray(values);
    cout << "Passes used: " << passes << '\n';
    return 0;
}
