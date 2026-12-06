import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Scanner;

public class MultiParenthesisMatching {
    public static boolean isBalanced(String expression) {
        Deque<Character> expectedClosers = new ArrayDeque<>();

        for (char ch : expression.toCharArray()) {
            switch (ch) {
                case '(':
                    expectedClosers.push(')');
                    break;
                case '[':
                    expectedClosers.push(']');
                    break;
                case '{':
                    expectedClosers.push('}');
                    break;
                case ')':
                case ']':
                case '}':
                    if (expectedClosers.isEmpty() || expectedClosers.pop() != ch) {
                        return false;
                    }
                    break;
                default:
                    // Ignore non-bracket characters.
                    break;
            }
        }

        return expectedClosers.isEmpty();
    }

    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.print("Enter an expression: ");
            String expression = scanner.nextLine();

            if (isBalanced(expression)) {
                System.out.println("All brackets are matching.");
            } else {
                System.out.println("The brackets are not matching.");
            }
        }
    }
}
