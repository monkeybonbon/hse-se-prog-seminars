#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list ap;
    va_start(ap, count);
    double summ = 0.0;

    for (int i = 0; i < count; i++) {
        int value = va_arg(ap, int);
        double weight = va_arg(ap, double);
        summ += value * weight;
    }
    va_end(ap);
    return summ;
}
int main(void) {
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 8, 0.25));
}