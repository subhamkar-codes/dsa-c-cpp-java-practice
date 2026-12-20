import java.util.NoSuchElementException;

public class DoubleEndedQueue {
    private final int[] arr;
    private int front = -1;
    private int rear = -1;

    public DoubleEndedQueue(int capacity) {
        if (capacity <= 0) {
            throw new IllegalArgumentException("Capacity must be positive.");
        }
        arr = new int[capacity];
    }

    public boolean isEmpty() {
        return front == -1;
    }

    public boolean isFull() {
        return front == 0 && rear == arr.length - 1;
    }

    public boolean enqueueRear(int value) {
        if (rear == arr.length - 1) {
            return false;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else {
            rear++;
        }
        arr[rear] = value;
        return true;
    }

    public boolean enqueueFront(int value) {
        if (front == 0) {
            return false;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else {
            front--;
        }
        arr[front] = value;
        return true;
    }

    public int dequeueFront() {
        if (isEmpty()) {
            throw new NoSuchElementException("Deque is empty.");
        }
        int value = arr[front];
        if (front == rear) {
            front = rear = -1;
        } else {
            front++;
        }
        return value;
    }

    public int dequeueRear() {
        if (isEmpty()) {
            throw new NoSuchElementException("Deque is empty.");
        }
        int value = arr[rear];
        if (front == rear) {
            front = rear = -1;
        } else {
            rear--;
        }
        return value;
    }

    public static void main(String[] args) {
        DoubleEndedQueue queue = new DoubleEndedQueue(100);
        if (queue.isEmpty()) {
            System.out.println("The Queue is Empty");
        }

        if (!queue.enqueueRear(12) || !queue.enqueueRear(15)
                || !queue.enqueueFront(5)) {
            System.out.println("No space at the requested end.");
            return;
        }

        System.out.println("Dequeuing front: " + queue.dequeueFront());
        System.out.println("Dequeuing rear: " + queue.dequeueRear());
        System.out.println("Dequeuing front: " + queue.dequeueFront());

        if (queue.isEmpty()) {
            System.out.println("The Queue is Empty");
        }
        if (queue.isFull()) {
            System.out.println("The Queue is Full");
        }
    }
}
