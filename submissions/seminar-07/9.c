#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list sl;
    va_start(sl, count);
    double otv = 0;
    for (int i = 0; i < count; i++) {
        int x = va_arg(sl, int);
        double w = va_arg(sl, double);
        otv += x*w;
    }
    va_end(sl);

    return otv;
}


int main(void) {
    printf("%f ", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%f ", weighted_sum(1, -3, 1.5));
    printf("%f ", weighted_sum(0));

    return 0;
}