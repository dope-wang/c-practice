#include <stdio.h>

#define VTAB 11
#define BELL 7
#define TAB 9

int main(void)
{
    printf("aaa%cbb\n", VTAB);
    printf("%c\n", BELL);
    printf("a%cb\n", TAB);

    return 0;
}
