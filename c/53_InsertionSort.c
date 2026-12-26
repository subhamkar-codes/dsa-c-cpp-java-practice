#include <stdio.h>

void printArray(int arr[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertionSort(int arr[] , int length){
    //Loop for Passes
    for (int i = 1; i <= length-1; i++)
    {
        // loop for each pass
        int key = arr[i];
        int j = i -1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
       
    }
    
}


int main(){
    int arr[] = {12, 54, 65, 7, 23, 9};
    int length = sizeof(arr) / sizeof(arr[0]);
    printArray(arr,length);
    printf("\n");

    insertionSort(arr,length);
    
    printf("\n");
    printArray(arr,length);
    return 0;
}