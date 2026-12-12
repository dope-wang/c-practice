/*
 * 遞迴 次方
 */

#include <cs50.h>
#include <stdio.h>

int power(int x, int n);

int main(void)
{
    int base = 0;
    int exponent = 0;
    do
    {
        base = get_int("Get a Base: ");
    }
    while (base < 0);

    do
    {
        exponent = get_int("Get a Exponent: ");
    }
    while (exponent < 0);

    printf("%d\n", power(base, exponent));
    
    return 0;
}

// 最小情況：n = 0
// 怎麼變小：n - 1
// 怎麼組合：x * power(x, n - 1)
int power(int x, int n)
{
    if (n == 0)
    {
        return 1;
    }

    return x * power(x, n - 1);
}

