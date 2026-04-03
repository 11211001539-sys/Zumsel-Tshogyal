#include<stdio.h>
#include<windows.h>
void printarry(int arrsize, int arr[]);
void inSort();
void insertionSort(int arrsize, int arr[]);
void main()
{
    //enter the size of the array
    int arrsize;
    printf("Enter the size of the array:");
    scanf("%d", &arrsize);

    //enter the elements
    int arr[arrsize], i;
    for(i=0; i<arrsize; i++)
    {
        printf("Enter the element %d:", i);
        scanf("%d", &arr[i]);
    }
    //print the elements in the array
    printf("The unsorted array:");
    printarry(arrsize, arr);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    insertionSort(arrsize, arr);

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("\nInsertion Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array:");
    printarry(arrsize, arr);

} //end of main

void printarry(int arrsize, int arr[])
{
    //code for print the elements in the array 
    int i;
    for(i=0; i<arrsize; i++)
        printf("%d ", arr[i]);
} //end of function call

void insertionSort(int arrsize, int arr[])
{
    int i, j, key;

    for(i=1; i<arrsize; i++)
    {
        key=arr[i];
        j=i-1;
        while(key<arr[j] &&j>=0)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}