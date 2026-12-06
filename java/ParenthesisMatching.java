import java.util.ArrayDeque;
import java.util.Deque;
import java.util.Scanner;

public class ParenthesisMatching {
    public static boolean isBalanced(String expression) {
        Deque<Character> stack = new ArrayDeque<>();

        for (char ch : expression.toCharArray()) {
            if (ch == '(') {
                stack.push(ch);
            } else if (ch == ')') {
                if (stack.isEmpty()) {
                    return false;
                }
                stack.pop();
            }
            // Characters other than parentheses are ignored, as in the C example.
        }

        return stack.isEmpty();
    }

    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.print("Enter an expression: ");
            String expression = scanner.nextLine();

            if (isBalanced(expression)) {
                System.out.println("The parentheses are matching.");
            } else {
                System.out.println("The parentheses are not matching.");
            }
        }
    }
}
