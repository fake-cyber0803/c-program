#include <stdio.h>
#include <math.h>
int main()
{
    int n = 8;
    int count = 0;
    int temp = n;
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
    return 0;
}