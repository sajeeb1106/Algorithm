#include<stdio.h>

int iterative(int arr[], int size, int search)
{
    int left = 0;
    int right = size-1;

    while(left <= right)
    {
        int mid = (left + right) / 2;
        if(arr[mid] == search)
        {
            return mid;
        }
        else if(arr[mid] < search)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int size, i, left, right, search;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];
    for(i=0; i<size; i++)
    {
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to search: ");
    scanf("%d", &search);

    int iresult = iterative(arr, size, search);

    if(iresult != -1)
    {
        printf("Element found at index: %d\n", iresult);
    }
    else
    {
        printf("Element do not found in the array.\n");
    }
}
