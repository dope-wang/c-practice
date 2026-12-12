/*
 * 遞迴 各個數字加總
 */

#include <cs50.h>
#include <stdio.h>

int digit_sum(int n);

int main(void)
{
    int n = 0;
    do
    {
        n = get_int("Get a Number: ");
    }
    while (n < 0);

    printf("%d\n", digit_sum(n));

    return 0;
}

// 最小情況：n = 0
// 怎麼變小：% 10 and / 10
// 怎麼組合：last_digit + digit_sum(n / 10)
int digit_sum(int n)
{
    if (n == 0)
    {
        return 0;
    }

    int last_digit = n % 10;
    int result = last_digit + digit_sum(n / 10);

    return result;
}
