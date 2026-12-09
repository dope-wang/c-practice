/*
 * 練什麼：走訪字串、用變數記住「現在是不是在單字裡」。
 * • 用 get_string 讀一行句子。
 * • 印出字母數（只算 isalpha 的字元）、單字數、最長單字的長度。
 * • 單字是連續的非空白字元，長度以字元數計，標點也算。
 * • 不能假設單字之間只有一個空白。
 */

#include <cs50.h>
#include <ctype.h>
#include <stdio.h>

int count_letters(string s);
int count_words(string s);
int compare_maxiium(string s);

int main(void)
{
    string s = get_string("Input: ");
    
    printf("%d 字母, %d 單字, %d 最長\n", count_letters(s), count_words(s), compare_maxiium(s));

    return 0;
}

int count_letters(string s)
{
    int result = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (isalpha(s[i]))
        {
            result++;
        }
    }

    return result;
}

int count_words(string s)
{
    int result = 0;
    bool in_word = false;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (isspace(s[i]))
        {
            in_word = false;
        }
        else if (!in_word)
        {
            in_word = true;
            result++;
        }

    }

    return result;
}

int compare_maxiium(string s)
{
    int current_len = 0;
    int max_len = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (!isspace(s[i]))
        {
            current_len++;
        }
        else
        {
            if (current_len > max_len)
            {
                max_len = current_len;
            }
            current_len = 0;
        }
    }

    if (current_len > max_len)
    {
        max_len = current_len;
    }
    return max_len;
}
