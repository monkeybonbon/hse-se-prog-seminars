#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...)
{
    int sum = 0;
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++)
    {
        sum += va_arg(ap, int);
    }

    return sum;
}

int main(void)
{
    printf("%i\n", sum(3, 5, -2, 4));
    printf("%i\n", sum(1, -8));
    printf("%i\n", sum(0));
    return 0;
}