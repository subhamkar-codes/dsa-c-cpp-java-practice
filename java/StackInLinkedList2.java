import java.util.NoSuchElementException;

public class StackInLinkedList2 {
    private static Node top;

    private static class Node {
        int data;
        Node next;

        Node(int data, Node next) {
            this.data = data;
            this.next = next;
        }
    }

    private static boolean isEmpty() {
        return top == null;
    }

    private static void push(int value) {
        top = new Node(value, top);
    }

    private static int pop() {
        if (isEmpty()) {
            throw new NoSuchElementException("Stack underflow: the stack is empty.");
        }
        int value = top.data;
        top = top.next;
        return value;
    }

    private static void display() {
        for (Node current = top; current != null; current = current.next) {
            System.out.println("Element: " + current.data);
        }
    }

    public static void main(String[] args) {
        push(78);
        push(7);
        push(8);

        System.out.println("Stack from top to bottom:");
        display();

        System.out.println("\nAfter pop");
        System.out.println("Popped element is " + pop());
        display();
    }
}
