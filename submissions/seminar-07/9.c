#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list a;
    va_start(a, count);

    double sum = 0;
    for (int i = 0; i < count; i++) {
        sum += va_arg(a, int) * va_arg(a, double);
    }
    va_end(a);

    return sum;
}

int main(void) {
    printf("%lf", weighted_sum(2, 4, 0.5, 8, 0.25));

    return 0;
}
