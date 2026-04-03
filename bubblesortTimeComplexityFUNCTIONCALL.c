#include <stdio.h>
#include <windows.h>
void print_arry(int arr[], int arrysize);
void bubblesort(int arr[], int arrysize);
void main()
{
    int arrysize,i ;
    printf("Enter the size of array: ");
    scanf("%d",&arrysize);
    int arr[arrysize];
     //enter the element in array
     for(i=0;i < arrysize;i++)
     {
        printf("the %d Element of array: ",i );
        scanf("%d" , &arr[i]);
     }
        printf("\nThe unsorted is:");
        print_arry(arr, arrysize);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    bubblesort(arr , arrysize);

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("\nBubble Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);
    // function call

    printf("\nThe sorted array: ");
    print_arry(arr, arrysize);
     
}//end of main

void print_arry(int arr[], int arrysize)
{
    int i;
    for( i = 0; i < arrysize; i++)
            printf("%d ", arr[i]);
                                      
}

void bubblesort(int arr[], int arrysize)
{
    int i,j,k, swapCount=0;
    for(i=0;i < arrysize;i++)
    {   
        for(j=0;j<arrysize - i;j++)
        {
            if(!(arr[j] < arr[j+1]))
            {
                int temp;
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                swapCount++;
            }
            
        }
            
    }
    printf("\nThe number of swaps: %d swaps", swapCount);
}//end of bubblesort