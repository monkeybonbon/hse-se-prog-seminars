#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...)
{
    double sum = 0;
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++)
    {
        sum += va_arg(ap, int) * va_arg(ap, double);
    }

    return sum;
}

int main(void)
{
    printf("%lf ", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%lf ", weighted_sum(1, -3, 1.5));
    printf("%lf ", weighted_sum(0));
    return 0;
}