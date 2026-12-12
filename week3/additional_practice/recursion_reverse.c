/*
 * 遞迴 - reverse string
 */

#include <cs50.h>
#include <stdio.h>

void print_reverse(string s, int i);

int main(void)
{
    string s = get_string("Get a String: ");
    print_reverse(s, 0);
    printf("\n");
    return 0;
}

// 最小情況：s[i] == '\0'
// 怎麼變小：給下一層處理 i + 1
// 怎麼組合：從後面印回來
void print_reverse(string s, int i)
{
    if (s[i] == '\0')
    {
        return;
    }

    print_reverse(s, i + 1);
    printf("%c", s[i]);
}
