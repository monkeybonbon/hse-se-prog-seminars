#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...);

int main(void)
{
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%.1f\n", weighted_sum(1, -3, 1.5));
    printf("%.1f\n", weighted_sum(0));
    return 0;
}

double weighted_sum(int count, ...)
{
    double sum = 0.0;
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++)
    {
        int p1 = va_arg(args, int);
        double p2 = va_arg(args, double); 
        sum += (p1 * p2);
    }
    va_end(args);
    return sum;
}