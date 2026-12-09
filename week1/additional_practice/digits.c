/*
 * 迴圈、% 10 取最後一位、/ 10 去掉最後一位。
    • 用 get_int 讀一個非負整數，負數就重新輸入。
    • 寫 int count_digits(int n) 和 int sum_digits(int n)，用迴圈，不用遞迴。
    • 印出位數和位數和。
*/

#include <cs50.h>
#include <stdio.h>

int count_digits(int n);
int sum_digits(int n);

int main(void)
{
    int n = 0;
    do
    {
        n = get_int("Number: ");
    } while (n < 0);

    printf("%d 位數, 和為%d\n", count_digits(n), sum_digits(n));
    return 0;
}

int count_digits(int n)
{
    int result = 1;
    while (n > 9)
    {
        n /= 10;
        result++;
    }
    return result;
}

int sum_digits(int n)
{
    int result = 0;
    while (n > 0)
    {
        result += n % 10;
        n /= 10;
    }
    return result;
}
