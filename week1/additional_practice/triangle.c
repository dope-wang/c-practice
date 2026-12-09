/*
 * 練什麼：bool 函式、函式自己處理不合理的輸入、整數溢位。
 • 讀三個整數當三角形的三邊長。
 • 寫 bool is_triangle(int a, int b, int c)。main 不做任何檢查，0 和負數要由函式自己判斷。
 • 能組成三角形時，再判斷是正三角形、等腰三角形或不等邊三角形。
 */

#include <cs50.h>
#include <stdio.h>

bool is_triangle(int a, int b, int c);

int main(void)
{
    int a = get_int("1st: ");
    int b = get_int("2nd: ");
    int c = get_int("3rd: ");

    bool flag = is_triangle(a, b, c);

    if (!flag)
    {
        printf("不是三角形\n");
        return 0;
    }
    else if (a == b && b == c)
    {
        printf("正三角形\n");
        return 0;
    }
    else if (a == b || b == c || a == c)
    {
        printf("等腰三角形\n");
        return 0;
    }
    else
    {
        printf("不等邊三角形\n");
        return 0;
    }
}

bool is_triangle(int a, int b, int c)
{
    if (a <= 0 || b <= 0 || c <= 0)
    {
        return false;
    }
    if (a <= (c - b) || a <= (b - c) || b <= (a - c))
    {
        return false;
    }

    return true;
}
