#include<stdio.h>

int recursive(int arr[], int left , int right, int search)
{
    if(left > right)
    {
        return -1;
    }

    int mid = (left + right) / 2;
    if(arr[mid] == search)
    {
        return mid;
    }

    if(arr[mid] < search)
    {
        return recursive(arr, mid + 1, right, search);
    }
    else
    {
        return recursive(arr, left, mid - 1, search);
    }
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

    int rresult = recursive(arr, 0, size - 1, search);

    if(rresult != -1)
    {
        printf("The element is found at index: %d\n", rresult);
    }
    else
    {
        printf("The element does not found in the array.\n");
    }
}
