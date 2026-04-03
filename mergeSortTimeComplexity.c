#include<stdio.h>
#include<windows.h>
void printArray(int arr[], int size);
void mergeSort(int arr[], int l, int r);
void merge(int leftArray[], int lSize, int rightArray[], int rSize,int sortedArray[]);
void main()
{
    int size;
    printf("Enter the size of the array:");
    scanf("%d", &size);

    int arr[size];//declare array size
    int l, r, i;
    for(int i=0; i<size; i++)
    {
        printf("Enter the element arr[%d]: ", i);
        scanf("%d", &arr[i]);

    }
    
    printf("\nThe unsorted array is:");
    printArray(arr, size);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    mergeSort(arr, 0, size-1);

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("\nMerge Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array is:");
    printArray(arr, size);

}//end of main

void printArray(int arr[], int size)
{

   // printf("\nThe elements in the array are: ");
    for(int i=0; i<size; i++)
    {
        printf("\narr[%d]=%d", i, arr[i]);
    }

} 

void mergeSort(int arr[], int l, int r)
{
    int size, mid, j=0;
    size = (r-l)+1;
    mid=(size/2);
    int leftArray[mid];
    int rightArray[size-mid];
   //base case - stopping contition - stop forever loop
    if(size<=1)
    return;

    for(int i=0; i<size; i++)
    {
        if(i<mid)
        {
            leftArray[i]=arr[i];
        }
        else
        {
            rightArray[j]=arr[i];
            j++;
        }
    }

    printf("\nElement in the leftArray are: ");
    printArray(leftArray, mid);

    printf("\nElement in the rightArray are: ");
    printArray(rightArray, size-mid);  

    mergeSort(leftArray, l, (mid-1)+l);
    mergeSort(rightArray, mid+l, r);

    int lSize=sizeof(leftArray)/sizeof(leftArray[0]);
    int rSize=sizeof(rightArray)/sizeof(rightArray[0]);

    // printf("\nThe size of left array is %d", lSize);
    // printf("\nThe size of right array is %d", rSize);
    
    merge(leftArray, lSize, rightArray, rSize, arr);
}

void merge(int leftArray[], int lSize, int rightArray[], int rSize,int sortedArray[])
{
    int l,r,i;
    l=r=i=0;

    while(l<lSize && r<rSize)
    {

        if(leftArray[l]<rightArray[r])
        {
            sortedArray[i]=leftArray[l];
            i++;
            l++;
        }
        else
        {
            sortedArray[i]=rightArray[r];
            i++;
            r++;
        }
    }
    while(l<lSize)
    {
        sortedArray[i]=leftArray[l];
        i++;
        l++;
    }
    while(r<rSize)
    {
        sortedArray[i]=rightArray[r];
        i++;
        r++;
    }
}