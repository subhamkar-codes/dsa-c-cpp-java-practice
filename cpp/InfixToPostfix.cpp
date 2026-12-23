#include <iostream>
#include <string>
#include <stack>
#include <stdexcept>
#include <cctype>
using namespace std;

bool isOperator(char c) { return c == '+' || c == '-' || c == '*' || c == '/'; }
int precedence(char c) { return c == '*' || c == '/' ? 2 : 1; }
string convert(const string& input) {
    stack<char> operators;
    string output;
    bool expectingOperand = true;
    for (unsigned char raw : input) {
        char c = static_cast<char>(raw);
        if (isspace(raw)) continue;
        if (isalnum(raw)) {
            if (!expectingOperand) throw invalid_argument("Expected operator");
            output += c; expectingOperand = false;
        } else if (c == '(') {
            if (!expectingOperand) throw invalid_argument("Expected operator");
            operators.push(c);
        } else if (c == ')') {
            if (expectingOperand) throw invalid_argument("Unexpected ')'");
            while (!operators.empty() && operators.top() != '(') {
                output += operators.top(); operators.pop();
            }
            if (operators.empty()) throw invalid_argument("Unmatched ')'");
            operators.pop();
        } else if (isOperator(c)) {
            if (expectingOperand) throw invalid_argument("Expected operand");
            while (!operators.empty() && operators.top() != '(' &&
                   precedence(operators.top()) >= precedence(c)) {
                output += operators.top(); operators.pop();
            }
            operators.push(c); expectingOperand = true;
        } else throw invalid_argument("Unsupported character");
    }
    if (expectingOperand) throw invalid_argument("Missing operand");
    while (!operators.empty()) {
        if (operators.top() == '(') throw invalid_argument("Unmatched '('");
        output += operators.top(); operators.pop();
    }
    return output;
}

int main() {
    string input;
    cout << "Enter infix expression: ";
    getline(cin, input);
    try { cout << "Postfix: " << convert(input) << '\n'; }
    catch (const invalid_argument& e) { cout << "Invalid expression: " << e.what() << '\n'; }
}

