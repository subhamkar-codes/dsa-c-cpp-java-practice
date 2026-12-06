import java.util.NoSuchElementException;

public class StackLinkedListOperations {
    private static class Node {
        int data;
        Node next;

        Node(int data, Node next) {
            this.data = data;
            this.next = next;
        }
    }

    private static class LinkedListStack {
        private Node top;

        boolean isEmpty() {
            return top == null;
        }

        void push(int value) {
            top = new Node(value, top);
        }

        int pop() {
            if (isEmpty()) {
                throw new NoSuchElementException("Stack underflow: the stack is empty.");
            }
            int value = top.data;
            top = top.next;
            return value;
        }

        int peek(int position) {
            if (position <= 0) {
                throw new IllegalArgumentException("Position must be 1 or greater.");
            }

            Node current = top;
            for (int i = 1; i < position && current != null; i++) {
                current = current.next;
            }
            if (current == null) {
                throw new NoSuchElementException("No stack element at position " + position + ".");
            }
            return current.data;
        }

        int search(int value) {
            int position = 1;
            for (Node current = top; current != null; current = current.next) {
                if (current.data == value) {
                    return position;
                }
                position++;
            }
            return -1;
        }

        void display() {
            for (Node current = top; current != null; current = current.next) {
                System.out.println("Element: " + current.data);
            }
        }
    }

    public static void main(String[] args) {
        LinkedListStack stack = new LinkedListStack();
        stack.push(28);
        stack.push(18);
        stack.push(15);
        stack.push(7);

        System.out.println("Stack from top to bottom:");
        stack.display();

        for (int position = 1; position <= 4; position++) {
            System.out.println("The value at position " + position + " is " + stack.peek(position));
        }

        System.out.println("Position of 18 from the top: " + stack.search(18));
    }
}
