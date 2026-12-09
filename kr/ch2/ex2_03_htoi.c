#include <stdio.h>

int htoi(char s[]);

int main(void)
{

    printf("%d\n", htoi("0xFF"));
    return 0;
}

int htoi(char s[])
{
    int i = 0;
    int n = 0;
    int d = 0;

    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
    {
        i = 2;
    }

    for ( ; s[i] != '\0'; i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            d = s[i] - '0';
        }
        else if (s[i] >= 'A' && s[i] <= 'F')
        {
            d = s[i] - 'A' + 10;
        }
        else if (s[i] >= 'a' && s[i] <= 'f')
        {
            d = s[i] - 'a' + 10;
        }
        else
        {
            break;
        }
        n = 16 * n + d;
    }
    return n;
}
