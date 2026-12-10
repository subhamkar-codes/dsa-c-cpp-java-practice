import java.util.Scanner;

public class InfixToPostfix {
    private static class CharStack {
        private final char[] items;
        private int top = -1;

        CharStack(int capacity) {
            items = new char[Math.max(1, capacity)];
        }

        boolean isEmpty() {
            return top == -1;
        }

        void push(char value) {
            if (top == items.length - 1) {
                throw new IllegalStateException("Operator stack capacity exceeded.");
            }
            items[++top] = value;
        }

        char pop() {
            if (isEmpty()) {
                throw new IllegalStateException("Cannot pop from an empty stack.");
            }
            return items[top--];
        }

        char peek() {
            if (isEmpty()) {
                throw new IllegalStateException("Cannot inspect an empty stack.");
            }
            return items[top];
        }
    }

    public static String convert(String infix) {
        if (infix == null) {
            throw new IllegalArgumentException("Expression cannot be null.");
        }

        CharStack operators = new CharStack(infix.length() + 1);
        StringBuilder postfix = new StringBuilder();
        boolean expectingOperand = true;

        for (int i = 0; i < infix.length(); i++) {
            char current = infix.charAt(i);

            if (Character.isWhitespace(current)) {
                continue;
            }

            if (Character.isLetterOrDigit(current)) {
                if (!expectingOperand) {
                    throw new IllegalArgumentException(
                            "Use one-character operands separated by operators.");
                }
                postfix.append(current);
                expectingOperand = false;
            } else if (current == '(') {
                if (!expectingOperand) {
                    throw new IllegalArgumentException("Missing operator before '('.");
                }
                operators.push(current);
            } else if (current == ')') {
                if (expectingOperand) {
                    throw new IllegalArgumentException("Unexpected or empty parentheses.");
                }
                while (!operators.isEmpty() && operators.peek() != '(') {
                    postfix.append(operators.pop());
                }
                if (operators.isEmpty()) {
                    throw new IllegalArgumentException("Unmatched closing parenthesis.");
                }
                operators.pop(); // discard the matching '('
                expectingOperand = false;
            } else if (isOperator(current)) {
                if (expectingOperand) {
                    throw new IllegalArgumentException("Operator is missing a left operand.");
                }
                while (!operators.isEmpty()
                        && operators.peek() != '('
                        && precedence(operators.peek()) >= precedence(current)) {
                    postfix.append(operators.pop());
                }
                operators.push(current);
                expectingOperand = true;
            } else {
                throw new IllegalArgumentException("Unsupported character: '" + current + "'.");
            }
        }

        if (expectingOperand) {
            throw new IllegalArgumentException("Expression is empty or ends without an operand.");
        }

        while (!operators.isEmpty()) {
            char operator = operators.pop();
            if (operator == '(') {
                throw new IllegalArgumentException("Unmatched opening parenthesis.");
            }
            postfix.append(operator);
        }

        return postfix.toString();
    }

    private static boolean isOperator(char ch) {
        return ch == '+' || ch == '-' || ch == '*' || ch == '/';
    }

    private static int precedence(char operator) {
        if (operator == '*' || operator == '/') {
            return 2;
        }
        if (operator == '+' || operator == '-') {
            return 1;
        }
        return 0;
    }

    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.print("Enter an infix expression: ");
            String infix = scanner.nextLine();

            try {
                System.out.println("Postfix expression: " + convert(infix));
            } catch (IllegalArgumentException exception) {
                System.out.println("Invalid expression: " + exception.getMessage());
            }
        }
    }
}
