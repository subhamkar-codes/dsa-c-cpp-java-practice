import java.util.NoSuchElementException;

public class CircularQueue {
    private final int[] elements;
    private int front = 0;
    private int rear = 0;

    public CircularQueue(int arraySize) {
        if (arraySize < 2) {
            throw new IllegalArgumentException("Array size must be at least 2.");
        }
        elements = new int[arraySize];
    }

    public boolean isEmpty() {
        return front == rear;
    }

    // One slot stays unused to distinguish full from empty, matching the C version.
    public boolean isFull() {
        return (rear + 1) % elements.length == front;
    }

    public boolean enqueue(int value) {
        if (isFull()) {
            return false;
        }
        rear = (rear + 1) % elements.length;
        elements[rear] = value;
        return true;
    }

    public int dequeue() {
        if (isEmpty()) {
            throw new NoSuchElementException("Cannot dequeue from an empty queue.");
        }
        front = (front + 1) % elements.length;
        return elements[front];
    }

    public int peekFront() {
        if (isEmpty()) {
            throw new NoSuchElementException("Cannot peek at an empty queue.");
        }
        return elements[(front + 1) % elements.length];
    }

    public int count() {
        return (rear - front + elements.length) % elements.length;
    }

    public void display() {
        if (isEmpty()) {
            System.out.println("Queue is empty.");
            return;
        }
        System.out.print("Front -> ");
        for (int i = (front + 1) % elements.length; ; i = (i + 1) % elements.length) {
            System.out.print(elements[i]);
            if (i == rear) {
                break;
            }
            System.out.print(" -> ");
        }
        System.out.println(" <- Rear");
    }

    public static void main(String[] args) {
        CircularQueue queue = new CircularQueue(4);
        if (queue.isEmpty()) {
            System.out.println("The Queue is Empty");
        }

        for (int value : new int[] {5, 15, 25, 35}) {
            if (queue.enqueue(value)) {
                System.out.println("Enqueued element: " + value);
            } else {
                System.out.println("This Queue is full");
            }
        }

        System.out.println("Queue contents:");
        queue.display();
        System.out.println("Front element: " + queue.peekFront());
        System.out.println("Queue size: " + queue.count());

        for (int i = 0; i < 3; i++) {
            System.out.println("Dequeuing element " + queue.dequeue());
        }

        if (queue.isEmpty()) {
            System.out.println("The Queue is Empty");
        }
        if (queue.isFull()) {
            System.out.println("The Queue is Full");
        }
    }
}
