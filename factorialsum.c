#include <stdio.h>

int main()
{
    int n, digit, fact = 1, factsum = 0;
    printf("enter num ");
    scanf("%d", &n);
    int a = n;
    while (n != 0)
    {
        digit = n % 10;
        for (int i = 1; i <= digit; i++)
        {
            fact *= i;
        }
        factsum += fact;
        fact = 1;
        n = n / 10;
    }
    if (factsum == a)
    {
        printf("Krishna");
    }
    else
    {
        printf("NOt");
    }
    return 0;
}