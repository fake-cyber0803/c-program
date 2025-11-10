#include <stdio.h>

int main()
{
    int n, arr[100];
    printf("enter the size of array");
    scanf("%d", &n);
    for (int a = 0; a < n; a++)
    {
        printf("enter the value of arrays");
        scanf("%d", &arr[a]);
    }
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
            if (arr[j] < arr[i])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                printf("Swapped %d and %d\n", arr[i], arr[j]);
                printf("Array state: ", arr[i]);
                for (int k = 0; k < 6; k++)
                {
                    printf("%d ", arr[k]);
                }
            }
        }
    }

    printf("Sorted array in acsending order: ");
    for (i = 0; i < 6; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}