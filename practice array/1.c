#include <stdio.h>

int main()
{
    int arr[] = {
        64,
        34,
        25,
        12,
        22,
    };
    int i, j, temp;

    printf("Original array: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ,", arr[i]);
    }
    printf("\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d ,", arr[i]);
        for (j = i + 1; j < 5; j++)
        {
            printf("%d ,", arr[j]);
            if (arr[j] < arr[i])
            {
                temp = arr[i];
                printf("%d , ", temp);
                printf("\n");
                arr[i] = arr[j];
                printf("%d , ", arr[i]);
                printf("\n");
                arr[j] = temp;
                printf("%d ,", arr[j]);
            }
        }
    }

    printf(" \n Sorted array: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}