import java.util.Scanner;

public class BubbleSort {
    private static void printArray(int[] values) {
        for (int value : values) {
            System.out.print(value + " ");
        }
        System.out.println();
    }

    private static int bubbleSort(int[] values) {
        int passes = 0;

        for (int i = 0; i < values.length - 1; i++) {
            boolean isSorted = true;
            System.out.println("Working on pass " + (i + 1));

            for (int j = 0; j < values.length - 1 - i; j++) {
                if (values[j] > values[j + 1]) {
                    int temp = values[j];
                    values[j] = values[j + 1];
                    values[j + 1] = temp;
                    isSorted = false;
                }
            }

            passes++;
            if (isSorted) {
                break;
            }
        }

        return passes;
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

            System.out.println("Before sorting:");
            printArray(values);

            int passes = bubbleSort(values);

            System.out.println("After sorting:");
            printArray(values);
            System.out.println("Passes used: " + passes);
        }
    }
}
