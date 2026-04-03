#include<stdio.h>
#include<windows.h>
void printArray(int arr[], int size);
void selectionSort(int arr[], int size);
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

        printArray(arr, size);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm 
    selectionSort(arr, size);
    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("Selection Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);
    
        printArray(arr, size);

}//end of main

void printArray(int arr[], int size)
{
    printf("\nThe elements in the array are: ");
    for (int i=0; i<size; i++)
    {
        printf("\narr[%d]=%d", i,arr[i]);
    }
}

void selectionSort(int arr[], int size)
{
    int i, swapCount=0;
    for(i=0; i<size-1; i++)
    {
        int min_index=i;
        int j;
        for (j=i+1; j<size; j++)
        {
            if(arr[j]<arr[min_index])
            min_index=j;
        }

        if(i!=min_index)
        {
            swap(&arr[i], &arr[min_index]);
            swapCount++;
        }
        
    }
    printf("\nTotal number of swaps: %d", swapCount);
    
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a =  *b;
    *b = temp;
}