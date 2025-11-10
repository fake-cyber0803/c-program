#include <stdio.h>

int main()
{
    int arr[] = {29, 5, 1, 35, 22, 95};
    int i, j, temp;

    printf("Original array: ");
    for (i = 0; i < 6; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (i = 0; i < 6; i++)
    {
        for (j = i + 1; j < 6; j++)
        {
            if (arr[j] > arr[i])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Sorted array in decending order: ");
    for (i = 0; i < 6; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}