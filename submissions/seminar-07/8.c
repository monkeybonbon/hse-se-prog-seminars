#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...);

int main(void)
{
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%d\n", count_in_range(4, 4, 3, 4, 0, 4));
    printf("%d\n", count_in_range(-1, 1, 0));


    return 0;
}

int count_in_range(int low, int high, int count, ...)
{
    int counter = 0;
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++)
    {
        int tmp = va_arg(args, int);
        if (low <= tmp && tmp <= high)
        {
            counter++;
        }
    }

    va_end(args);
    return counter;
}
