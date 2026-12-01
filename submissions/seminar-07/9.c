#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list ap;
    va_start(ap, count);
    double total = 0.0;

    for (int i = 0; i < count; ++i) {
        const int value = va_arg(ap, int);
        const double weight = va_arg(ap, double);
        total += value * weight;
    }

    va_end(ap);
    return total;
}

int main(void) {
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%.1f\n", weighted_sum(1, -3, 1.5));
    printf("%.1f\n", weighted_sum(0));
    return 0;
}
