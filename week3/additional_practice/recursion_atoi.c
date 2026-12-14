/*
 * 遞迴- atoi
 */

#include <cs50.h>
#include <stdio.h>
#include <string.h>

int convert(string s);

int main(void)
{
    string s = get_string("Get a String: ");

    printf("%d\n", convert(s));
    return 0;
}

// 最小情況：空字串
// 怎麼變小：最後一個字元 置換成 '\0', 字串變小
// 怎麼組合：將下一層的回傳 * 10 + 當層最後一位數
int convert(string s)
{
    int n = strlen(s);
    if (n == 0)
    {
        return 0;
    }

    // 12 -> 2
    int last_digit = s[n - 1] - '0';
    s[n - 1] = '\0';
    int rest = convert(s);
    int result = rest * 10 + last_digit;
    return result;
}
