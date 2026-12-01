#include <stdarg.h>
#include <stdio.h>
int sum(int count, ...)
{
    int rez = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++)
    {
        rez += va_arg(ap, int);
    }
    va_end(ap);
    return rez;
}
int main(void)
{
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    return 0;
}