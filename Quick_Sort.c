#include <stdio.h>
// Function to swap two elements
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
// Partition function to place pivot in correct position
int partition(int arr[], int low, int high)
{
    int pivot = arr[high]; // Choosing last element as pivot
    int i = (low - 1);     // Index of smaller element
    for (int j = low; j < high; j++)
    {
        // If current element is smaller or equal to pivot
        if (arr[j] <= pivot)
        {
            i++;
            swap(&arr[i], &arr[j]); // Swap elements
        }
    }
    swap(&arr[i + 1], &arr[high]); // Place pivot correctly
    return (i + 1);
}
// Quick Sort function (recursive)
void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        // Partition index
        int pi = partition(arr, low, high);
        // Recursively sort elements before and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}
// Function to print array
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
// Main function
int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("\nOriginal array: ");
    printArray(arr, n);
    quickSort(arr, 0, n - 1); // Sorting function call
    printf("Sorted array: ");
    printArray(arr, n);
    return 0;
}