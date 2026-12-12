/*
 * 遞迴 加總
 */

#include <cs50.h>
#include <stdio.h>

int sum_to(int n);

int main(void)
{
    int n = 0;
    do
    {
        n = get_int("Get a Number: ");
    }
    while (n < 0);
    printf("%d\n", sum_to(n));

    return 0;
}

/*
 * 最小情況：n = 0
 * 怎麼變小：n - 1
 * 怎麼組合：n + sum_to(n - 1)
 */
int sum_to(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return n + sum_to(n - 1);
}
