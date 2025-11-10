#include <stdio.h>

int main()
{
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 10, 30, 50, 20, 0, 70, 80, 90, 20, 20, 50};
    int n = 20, num, count = 0;

    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i < n; i++)
        {
            if (arr[j] == arr[i])
            {
                count++;
            }
        }
        printf("Frequency of %d = %d\n", arr[j], count);
        count = 0;
    }

    return 0;
}