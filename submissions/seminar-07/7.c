#include <stdio.h>
#include <stdarg.h>


int sum(int count, ...);

int main(void)
{
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    return 0;
}

int sum(int count, ...)
{
    int s = 0;
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++)
    {
        s += va_arg(args, int);
    }


    va_end(args);
    return s;
}

