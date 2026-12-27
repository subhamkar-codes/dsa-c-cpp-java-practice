#include <stdio.h>

void printArray(int arr[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void selectionSort(int arr[], int length)
{
    int indexOfMin;

    for (int i = 0; i < length - 1; i++)
    {
        indexOfMin = i;

        printf("Working on pass %d\n", i + 1);

        for (int j = i + 1; j < length; j++)
        {
            if (arr[j] < arr[indexOfMin])
            {
                indexOfMin = j;
            }
        }

        if (indexOfMin != i)
        {
            int temp = arr[i];
            arr[i] = arr[indexOfMin];
            arr[indexOfMin] = temp;
        }
    }
}

int main()
{
    // int arr[] = {12, 54, 65, 7, 23, 9};
    int arr[] = {2, 1, 3, 4, 5};
    int length = sizeof(arr) / sizeof(arr[0]);
    printArray(arr, length);
    printf("\n");

    selectionSort(arr, length);

    printf("\n");
    printArray(arr, length);
    return 0;
}