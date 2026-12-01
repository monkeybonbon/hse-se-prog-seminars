#include <stdarg.h>
#include <stdio.h>

int debug_ints(int count, ...)
{
    va_list ap;
    va_start(ap, count);
    int rez = printf("[DEBUG]");
    if (rez < 0)
    {
        va_end(ap);
        return rez;
    }
    for (int i = 0; i < count; i++)
    {
        int k = printf(" %d", va_arg(ap, int));
        if (k < 0)
        {
            va_end(ap);
            return k;
        }
        rez += k;
    }
    va_end(ap);
    int k = printf("\n");
    if (k < 0)
    {
        return k;
    }
    rez += k;
    return rez;
}

int main(void)
{
    int n = debug_ints(3, 7, -2, 10);
    printf("%d\n", n);
    n = debug_ints(0);
    printf("%d\n", n);
    return 0;
}