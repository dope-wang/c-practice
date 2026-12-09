/*
 * 練什麼：字串就是以 '\0' 結尾的字元陣列。
 * • 不引入 <string.h>，自己寫 int my_strlen(string s) 和 int my_strcmp(string a, string b)。
 * • my_strcmp 照標準 strcmp 的規則：a 排在前面回傳負數，相同回傳 0，a 排在後面回傳正數。
 * • 在 main 裡寫幾行測試，印出結果。
 */

#include <cs50.h>
#include <stdio.h>

int my_strlen(string s);
int my_strcmp(string s1, string s2);

int main(void)
{
    string s = get_string("Test string: ");
    printf("%d 個字\n", my_strlen(s));

    string cmp_a = get_string("A: ");
    string cmp_b = get_string("B: ");
    
    printf("Result: %d\n", my_strcmp(cmp_a, cmp_b));

    return 0;
}

int my_strlen(string s)
{
    int i = 0;
    while (s[i] != '\0')
    {
        i++;
    }

    return i;
}

int my_strcmp(string a, string b)
{
    int i = 0;
    while (a[i] == b[i])
    {
        if (a[i] == '\0')
        {
            break;
        }
        i++;
    }
    
    return a[i] - b[i];
}
