#include<stdio.h>

int iterativeLinearSearch(int arr[], int size, int search)
{
    for(int i=0; i<size; i++)
    {
        if(arr[i]==search)
        {
            return i;
        }
    }
    return -1;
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

    int iresult = iterativeLinearSearch(arr, size, search);
    if(iresult != -1)
    {
        printf("The value is found at index: %d\n", iresult);
    }
    else
    {
        printf("The value is not found.\n");
    }
}
