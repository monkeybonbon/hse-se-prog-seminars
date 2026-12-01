#include <stdarg.h>
#include <stdio.h>
int count_in_range(int low, int high, int count, ...)
{
    int rez = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++)
    {
        int num = va_arg(ap, int);
        if (num >= low && num <= high)
        {
            rez++;
        }
    }
    va_end(ap);
    return rez;
}
int main(void)
{
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%d\n", count_in_range(4, 4, 3, 4, 0, 4));
    printf("%d\n", count_in_range(-1, 1, 0));
    return 0;
}