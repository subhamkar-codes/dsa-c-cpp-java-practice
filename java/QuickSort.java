import java.util.Scanner;

public class QuickSort {
    private static void printArray(int[] values) {
        for (int value : values) {
            System.out.print(value + " ");
        }
        System.out.println();
    }

    private static int partition(int[] values, int low, int high) {
        int pivot = values[low];
        int i = low + 1;
        int j = high;

        while (true) {
            while (i <= high && values[i] <= pivot) {
                i++;
            }
            while (j >= low && values[j] > pivot) {
                j--;
            }
            if (i >= j) {
                break;
            }

            int temp = values[i];
            values[i] = values[j];
            values[j] = temp;
        }

        int temp = values[low];
        values[low] = values[j];
        values[j] = temp;
        return j;
    }

    private static void quickSort(int[] values, int low, int high) {
        if (low < high) {
            int pivotIndex = partition(values, low, high);
            quickSort(values, low, pivotIndex - 1);
            quickSort(values, pivotIndex + 1, high);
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

            if (values.length > 0) {
                quickSort(values, 0, values.length - 1);
            }

            System.out.print("After sorting: ");
            printArray(values);
        }
    }
}
