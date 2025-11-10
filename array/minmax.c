#include <stdio.h>
int main()
{
    int a[15];
    int max = a[0], min = a[0];
    prinf("Enter 15 elements:\n");
    for (int i = 0; i < 15; i++)
    {
        scanf("%d", &a[i]);

        for (int i = 1; i < 15; i++)
        {
            for (int j = 0; j < 15 - i; j++)
            {
                if (a[j] > a[j + 1])
                {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
                {
                    if (a[i] > max)
                        max = a[i];
                    if (a[i] < min)
                        min = a[i];
                }
            }
        }
        printf("Max = %d\nMin = %d\n", max, min);
        return 0;
    }