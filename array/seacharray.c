#include <stdio.h>
#include <math.h>

int main()
{
    int marks[] = {153, 20, 30, 40, 50, 60, 100};
    int n, count = 0;
    int search, temp = n;
    int sum = 0;
    while (n != 0)
    {
        count += 1;
        n /= 10;
    }
    while (temp != 0)
    {
        int d = temp % 10;
        float l = pow(d, count);
        sum += l;
        temp = temp / 10;
    }
    printf("%d", sum);

    for (int i = 0; i < 6; i++)
    {
        if (marks[i] == sum)
        {
            search = 1;
        }
    }
    if (search == 1)
    {
        printf("%d", sum);
    }
    else
    {
        printf("No");
    }

    return 0;
}