#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    double total = 0.0;
    va_list args;
    va_start(args, count);

    for (int i = 0; i < count; ++i) {
        int value = va_arg(args, int);
        double weight = va_arg(args, double);
        total += value * weight;
    }

    va_end(args);
    return total;
}

int main(void) {
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 3, 2.0));
    return 0;
}
