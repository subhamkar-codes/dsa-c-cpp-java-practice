import java.util.NoSuchElementException;

public class QueueUsingArray {
    private final int[] elements;
    private int front = -1;
    private int rear = -1;

    public QueueUsingArray(int capacity) {
        if (capacity <= 0) {
            throw new IllegalArgumentException("Queue capacity must be positive.");
        }
        elements = new int[capacity];
    }

    public boolean isEmpty() {
        return front == rear;
    }

    // This is a linear queue: freed positions at the front are not reused.
    public boolean isFull() {
        return rear == elements.length - 1;
    }

    public boolean enqueue(int value) {
        if (isFull()) {
            return false;
        }
        elements[++rear] = value;
        return true;
    }

    public int dequeue() {
        if (isEmpty()) {
            throw new NoSuchElementException("Cannot dequeue from an empty queue.");
        }
        return elements[++front];
    }

    public int peekFront() {
        if (isEmpty()) {
            throw new NoSuchElementException("Cannot peek at an empty queue.");
        }
        return elements[front + 1];
    }

    public int count() {
        return rear - front;
    }

    public void display() {
        if (isEmpty()) {
            System.out.println("Queue is empty.");
            return;
        }

        System.out.print("Front -> ");
        for (int i = front + 1; i <= rear; i++) {
            System.out.print(elements[i]);
            if (i < rear) {
                System.out.print(" -> ");
            }
        }
        System.out.println(" <- Rear");
    }

    public static void main(String[] args) {
        QueueUsingArray queue = new QueueUsingArray(100);

        if (queue.isEmpty()) {
            System.out.println("The Queue is Empty");
        }

        if (!queue.enqueue(12)) {
            System.out.println("This Queue is full");
        }
        if (!queue.enqueue(15)) {
            System.out.println("This Queue is full");
        }

        System.out.println("Queue contents:");
        queue.display();
        System.out.println("Front value: " + queue.peekFront());
        System.out.println("Queue size: " + queue.count());

        System.out.println("Dequeuing element " + queue.dequeue());
        System.out.println("Dequeuing element " + queue.dequeue());

        if (queue.isEmpty()) {
            System.out.println("The Queue is Empty");
        }

        if (queue.isFull()) {
            System.out.println("The Queue is Full");
        }
    }
}
