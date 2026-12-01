#include <stdarg.h>
#include <stdio.h>
double weighted_sum(int count, ...)
{
    double rez = 0.0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++)
    {
        int num = va_arg(ap, int);
        double w = va_arg(ap, double);
        rez += num * w;
    }
    va_end(ap);
    return rez;
}
int main(void)
{
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%.1f\n", weighted_sum(1, -3, 1.5));
    printf("%.1f\n", weighted_sum(0));
    return 0;
}