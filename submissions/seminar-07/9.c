#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    int total = 0;
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++) {
        int val1 = va_arg(ap, int);
        double val2 = va_arg(ap, double);
        total += val1 * val2;
    }

    va_end(ap);
    return total;
}

int main(void) {
    printf("%f\n", weighted_sum(2, 4, 0.5, 8, 0.25));

    return 0;
}