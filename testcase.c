#include <stdio.h>

int main()
{
    int n = 100;
    int c = 0;
    int i;
    int sum = 0, count = 0;
    for (int j = 1; j <= n; j++)
    {
        c = 0;
        for (i = 1; i <= j; i++)
        {
            if (j % i == 0)
            {
                c++;
            }
            /* code */
        }
        if (c == 2)
        {
            sum += j;

            /* code */
        }
    }

    printf("%d", sum);
}
