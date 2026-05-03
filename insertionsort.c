#include <stdio.h>
void insertionSort(int arr[], int n)
{
    int i, key, j;
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
void display(int a[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
}
void main()
{
    int data[] = {12, 11, 13, 5, 6};
    int n = sizeof(data) / sizeof(data[0]);
    printf("Original array: \n");
    display(data, n);
    insertionSort(data, n);
    printf("\nSorted array: \n");
    printArray(data, n);
}