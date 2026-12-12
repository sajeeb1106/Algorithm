#include<stdio.h>

int main()
{
    int size, i, j, min, temp;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];
    for(i=0; i<size; i++)
    {
        printf("Enter elements %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    for(i=0; i<size - 1; i++)
    {
        min = i;
        for(j=i+1; j<size; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }
        if(min != i)
        {
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }

    printf("\nArray after sorted:\n");
    for(i=0; i<size; i++)
    {
        printf("%d ", arr[i]);
    }
}
