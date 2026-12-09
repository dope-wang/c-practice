/*
 * 練什麼：float 轉整數的精度、整數除法與餘數。
 • 用 get_float 讀一個金額（美元，例如 4.20），負數就重新輸入。
 • 轉成「分」，用 25、10、5、1 分硬幣找零，印出最少需要幾枚。
*/

#include <cs50.h>
#include <math.h>
#include <stdio.h>

int calculate_coins(int n);

int main(void)
{
    float dollars = 0.0;
    do
    {
        dollars = get_float("Coins: ");
    } while (dollars < 0.0);

    int n = (int) lround((dollars * 100));
    printf("%d 枚\n", calculate_coins(n));

    return 0;
}

int calculate_coins(int n)
{
    int result = 0;

    result += n / 25;
    n %= 25;

    result += n / 10;
    n %= 10;

    result += n / 5;
    n %= 5;

    result += n;

    return result;
}
