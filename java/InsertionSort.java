import java.util.Scanner;

public class InsertionSort {
    private static void printArray(int[] values) {
        for (int value : values) {
            System.out.print(value + " ");
        }
        System.out.println();
    }

    private static void insertionSort(int[] values) {
        for (int i = 1; i < values.length; i++) {
            int key = values[i];
            int j = i - 1;

            while (j >= 0 && values[j] > key) {
                values[j + 1] = values[j];
                j--;
            }
            values[j + 1] = key;
        }
    }

    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.print("Enter array length: ");
            if (!scanner.hasNextInt()) {
                System.out.println("Length must be an integer.");
                return;
            }

            int length = scanner.nextInt();
            if (length < 0) {
                System.out.println("Length cannot be negative.");
                return;
            }

            int[] values = new int[length];
            System.out.println("Enter " + length + " integers:");
            for (int i = 0; i < length; i++) {
                if (!scanner.hasNextInt()) {
                    System.out.println("Invalid integer input.");
                    return;
                }
                values[i] = scanner.nextInt();
            }

            System.out.print("Before sorting: ");
            printArray(values);

            insertionSort(values);

            System.out.print("After sorting: ");
            printArray(values);
        }
    }
}
