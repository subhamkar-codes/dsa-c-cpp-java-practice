import java.util.NoSuchElementException;

public class QueueUsingLinkedList {
    private static class Node {
        final int data;
        Node next;

        Node(int data) {
            this.data = data;
        }
    }

    private Node front;
    private Node rear;
    private int size;

    public boolean isEmpty() {
        return front == null;
    }

    public void enqueue(int value) {
        Node node = new Node(value);
        if (isEmpty()) {
            front = node;
        } else {
            rear.next = node;
        }
        rear = node;
        size++;
    }

    public int dequeue() {
        if (isEmpty()) {
            throw new NoSuchElementException("Queue is empty.");
        }
        int value = front.data;
        front = front.next;
        if (front == null) {
            rear = null;
        }
        size--;
        return value;
    }

    public int peek() {
        if (isEmpty()) {
            throw new NoSuchElementException("Queue is empty.");
        }
        return front.data;
    }

    public int size() {
        return size;
    }

    public void display() {
        System.out.println("Queue from front to rear:");
        for (Node current = front; current != null; current = current.next) {
            System.out.println("Element: " + current.data);
        }
    }

    public static void main(String[] args) {
        QueueUsingLinkedList queue = new QueueUsingLinkedList();
        queue.display();
        queue.enqueue(4);
        queue.enqueue(8);
        queue.enqueue(12);
        queue.enqueue(16);
        queue.display();
        System.out.println("Dequeuing element " + queue.dequeue());
        queue.display();
    }
}
