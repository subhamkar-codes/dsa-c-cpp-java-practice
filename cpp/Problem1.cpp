#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

pair<long long, long long> calculate(const vector<int>& a) {
    long long sum = 0, product = 1;
    for (int x : a) sum += x;
    for (int x : a) product *= x;
    return {sum, product};
}

int main() {
    auto result = calculate({3, 5, 66});
    cout << "Sum: " << result.first << "\nProduct: " << result.second << '\n';
}

