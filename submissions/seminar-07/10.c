#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...)
{
    int print_size = 0;
    int sum = 0;
    va_list ap;
    va_start(ap, count);

    sum += printf("[DEBUG]");

    for (int i = 0; i < count; i++)
    {
        print_size = printf(" %i", va_arg(ap, int));
        if (print_size < 0)
        {
            return -1;
        }
        sum += print_size;
    }
    sum += printf("\n");
}

int main(void)
{
    printf("%i", debug_ints(3, 7, 2, 10));
    return 0;
}