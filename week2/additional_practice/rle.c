/*
 * 練什麼：命令列參數、比較相鄰字元、陣列索引不超出範圍。
 * • 執行方式 ./rle aaabccdddd，參數數量不對就印出 Usage 並回傳 1。
 * • 寫 void encode(string s)，把連續相同的字元壓縮成「字元 + 次數」並印出。
 */

#include <cs50.h>
#include <stdio.h>

void encode(string s);

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: %s word\n", argv[0]);
        return 1;
    }
    
    encode(argv[1]);
    
    return 0;
}

void encode(string s)
{
    int current_freq = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        current_freq++;
        if (s[i] != s[i + 1])
        {
            printf("%c%d", s[i], current_freq);
            current_freq = 0;
        }
    }
    printf("\n");
}
