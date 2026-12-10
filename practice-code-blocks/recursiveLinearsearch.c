#include<stdio.h>

int recursiveLinearSearch( int arr[], int size, int search, int index)
{
    if(index>=size)
    {
        return -1;
    }
    if(arr[index] == search)
    {
        return index;
    }
    return recursiveLinearSearch(arr, size, search, index+1);
}

int main()
{
    int size, i, search;

    printf("Enter the element of array: ");
    scanf("%d", &size);

    int arr[size];
    for(i=0; i<size; i++)
    {
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to search: ");
    scanf("%d", &search);

    int rresult = recursiveLinearSearch(arr, size, search, 0);
    if(rresult != -1)
    {
        printf("The value is found at index: %d\n", rresult);
    }
    else
    {
        printf("The value is found.\n");
    }
}
