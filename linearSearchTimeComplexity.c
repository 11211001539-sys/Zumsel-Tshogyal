#include<stdio.h>
#include<windows.h>
void printArray(int arr[], int size);
int linearSearch(int arr[], int size, int find_element);
void main()
{
    int size=200;
    int arr[]={42, -7, 88, 13, 5, 99, 23, 56, 11, 72,
    34, 67, 90, 2, 15, 77, 8, 61, 19, 44,
    31, 70, 25, 49, 97, 3, 18, 64, 27, 53,
    12, 85, 40, 6, 21, 95, 29, 58, 16, 83,
    33, 76, 9, 68, 20, 47, 14, 55, 4, 92,
    -12, 101, 37, 73, 120, 65, -33, 150, 81, 26,
    135, 7, 200, 111, 48, 171, 36, 141, 62, 178,
    84, 190, -25, 143, 119, 187, 54, 166, 132, 182,
    146, 174, 109, 138, 193, 116, 160, 124, 199, 155,
    104, 170, 139, 184, 122, 158, 147, 176, 113, 186,
    129, 164, 151, 180, 118, 162, 145, 172, 107, 188,
    131, 168, 153, 192, 115, 156, 149, 175, 106, 183,
    127, 167, 152, 191, 114, 159, 144, 173, 108, 185,
    130, 165, 150, 179, 117, 161, 148, 177, 110, 189,
    128, 169, 154, 194, 112, 157, 142, 181, 105, 195,
    126, 163, 134, 196, 121, 137, 140, 197, 125, 198};
    
    printf("\nThe elements in the array are:");
    printArray(arr, size);

    int find_element;
    printf("\nEnter the element to be searched: ");
    scanf("%d", &find_element);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);
    int position;
    position=linearSearch(arr,size, find_element);

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("Bubble Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    if (position==-1)
    printf("\nThe element %d is not found!!", find_element);

    else
    printf("\nThe element %d is in index %d.", find_element, position);
}

void printArray(int arr[], int size)
{
    for(int i=0; i<size; i++)
        printf("\narr[%d] = %d", i, arr[i]);
}

int linearSearch(int arr[], int size, int find_element)
{
    for (int i=0; i<size; i++)
    {
        if (arr[i]==find_element)
        return i;
    }

    return -1;
}