/*
 * 遞迴 回文
 */

#include <cs50.h>
#include <stdio.h>
#include <string.h>

bool is_palindrome(string s, int start, int end);

int main(void)
{
    string s = get_string("Input: ");
    if (is_palindrome(s, 0, strlen(s) - 1))
    {
        printf("True\n");
    }
    else
    {
        printf("False\n");
    }

    return 0;
}

// abba 0 3 -> 1 2 -> 2 1 racecar -> 0 6 -> 1 5 -> 2 4 -> 3 3
// 最小情況：剩 0 或 1 個字元（start >= end），一定是回文
// 怎麼變小：去掉頭尾，處理 start + 1 到 end - 1
// 怎麼組合：頭尾相同，而且中間是回文
bool is_palindrome(string s, int start, int end)
{
    if (start >= end)
    {
        return true;
    }
    return s[start] == s[end] && is_palindrome(s, start + 1, end - 1);
}

