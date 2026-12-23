#include <iostream>
#include <string>
#include <stack>
#include <stdexcept>

using namespace std;

bool isBalanced(const string& expression) {
    stack<char> expected;
    for (char ch : expression) {
        if (ch == '(') expected.push(')');
        else if (ch == '[') expected.push(']');
        else if (ch == '{') expected.push('}');
        else if (ch == ')' || ch == ']' || ch == '}') {
            if (expected.empty() || expected.top() != ch) return false;
            expected.pop();
        }
    }
    return expected.empty();
}

int main() {
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);
    cout << (isBalanced(expression) ? "Matching\n" : "Not matching\n");
}

