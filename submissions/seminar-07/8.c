#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...)
{
    int c = 0;
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++)
    {
        int a = va_arg(ap, int);
        if (a >= low && a <= high)
        {
            c++;
        }
    }

    return c;
}

int main(void)
{
    printf("%i ", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%i ", count_in_range(4, 4, 3, 4, 0, 4));
    printf("%i ", count_in_range(-1, 1, 0));
    return 0;
}