#include <stdio.h>

void printArray(int A[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}
void bubbleSort(int A[], int length)
{   int temp;
    int isSorted = 0;
    for (int i = 0; i < length - 1; i++)
    {
        printf("Working on pass %d\n" , i+1);
        isSorted = 1;
        for (int j = 0; j < length - 1 - i; j++)
        {
            if (A[j] > A[j + 1])
            {
                 temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
                isSorted = 0;
            }
        }
        if (isSorted)
        {
            return;
        }
        
    }
}

int main(void)
{
    int arr[] = {12, 54, 65, 7, 23, 9};
    int length = sizeof(arr) / sizeof(arr[0]);
    
    int arr2[] = {1 , 2 , 3 ,4 ,5 ,6};
    int length2 = sizeof(arr2) / sizeof(arr2[0]);
    
    printf("Before Sorting\n");
    printArray(arr, length);
    printArray(arr2, length2);

    bubbleSort(arr, length);
    bubbleSort(arr2, length2);

    printf("\n");

    printf("After Sorting\n");
    printArray(arr, length);
    printArray(arr2, length2);
    return 0;
}