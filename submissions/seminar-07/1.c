/*
Программа напечатает:
12 8 4

12 берется из value во внутреннем блоке функции show.
8 берется из локальной value в функции show.
4 берется из глобальной value.
*/

#include <stdio.h>

int value = 4;

void show(void)
{
    int value = 8;
    {
        int value = 12;
        printf("%d ", value);
    }
    printf("%d ", value);
}

int main(void)
{
    show();
    printf("%d\n", value);
    return 0;
}
