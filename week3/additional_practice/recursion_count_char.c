/*
 * 遞迴 count character
 */

#include <cs50.h>
#include <stdio.h>

int count_char(string s, char c, int i);

int main(void)
{
    
    string s = get_string("Input string: ");
    char c = get_char("Input char: ");

    printf("%d\n", count_char(s, c, 0));

    return 0;
}

// 最小情況：s[i] == '\0'
// 怎麼變小：i 越靠近 '\0'
// 怎麼組合：c == s[i] -> + 1 and count_char(s , c, i + 1)
int count_char(string s, char c, int i)
{
    if (s[i] == '\0')
    {
        return 0;
    }

    int result = 0;
    if (s[i] == c)
    {
        result++;
    }

    result += count_char(s, c, i + 1);

    return result;
}
