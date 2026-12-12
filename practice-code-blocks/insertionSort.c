#include<stdio.h>

int main()
{
    int size, i, j, key;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];

    for(i=0; i<size; i++)
    {
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    for(i=1; i<size; i++)
    {
        key = arr[i];
        j = i-1;

        while(j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

    printf("Array after sorted:\n");
    for(i=0; i<size; i++)
    {
        printf("%d ", arr[i]);
    }
}
