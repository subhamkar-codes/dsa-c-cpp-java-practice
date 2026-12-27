import java.util.Scanner;

public class SelectionSort {
    private static void printArray(int[] values) {
        for (int value : values) {
            System.out.print(value + " ");
        }
        System.out.println();
    }

    private static void selectionSort(int[] values) {
        for (int i = 0; i < values.length - 1; i++) {
            int indexOfMin = i;
            System.out.println("Working on pass " + (i + 1));

            for (int j = i + 1; j < values.length; j++) {
                if (values[j] < values[indexOfMin]) {
                    indexOfMin = j;
                }
            }

            if (indexOfMin != i) {
                int temp = values[i];
                values[i] = values[indexOfMin];
                values[indexOfMin] = temp;
            }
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

            selectionSort(values);

            System.out.print("After sorting: ");
            printArray(values);
        }
    }
}
