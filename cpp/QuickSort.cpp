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

int partition(vector<int>& values, int low, int high) {
    int pivot = values[low];
    int i = low + 1;
    int j = high;

    while (true) {
        while (i <= high && values[i] <= pivot) {
            ++i;
        }
        while (j >= low && values[j] > pivot) {
            --j;
        }
        if (i >= j) {
            break;
        }
        swap(values[i], values[j]);
    }

    swap(values[low], values[j]);
    return j;
}

void quickSort(vector<int>& values, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(values, low, high);
        quickSort(values, low, pivotIndex - 1);
        quickSort(values, pivotIndex + 1, high);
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

    if (!values.empty()) {
        quickSort(values, 0, static_cast<int>(values.size()) - 1);
    }

    cout << "After sorting: ";
    printArray(values);
    return 0;
}
