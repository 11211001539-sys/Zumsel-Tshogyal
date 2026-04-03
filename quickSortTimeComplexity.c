#include<stdio.h>
#include<windows.h>
void printArray(int size, int arr[]);
void quickSort(int arr[], int low, int high);
int partition(int arr[], int low, int high);
void swap(int *a, int *b);
void main()
{
    int size;
    printf("Enter the size of the array:");
    scanf("%d", &size);

    int i, arr[size];
    for(i=0; i<size; i++)
    {
        printf("Enter element %d of the array:", i);
        scanf("%d", &arr[i]);
    } 
    printf("\nThe unsorted array is:");
    printArray(size, arr);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    quickSort(arr, 0, size-1);

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("\nQuick Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array (Quick Sort):");
    printArray(size, arr);
    
}// end of main

void printArray(int size, int arr[])
{
    for(int i=0; i<size; i++)
    {
        printf("\narray[%d]=%d", i, arr[i]);
    } 
}

void quickSort(int arr[], int low, int high)
{
    if(low<high)
    {
        int p = partition(arr, low, high);

        quickSort(arr, low, p-1);
        quickSort(arr, p+1, high);
    }
}
int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int j = low-1;
    int i;

    for (i=low; i<high; i++)
    {
        if(arr[i]<=pivot)
        {
            j++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[j+1], &arr[high]);

    return j+1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}