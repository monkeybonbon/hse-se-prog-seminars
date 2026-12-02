#include <stdarg.h>
#include <stdio.h>

double weighted_sum(int count, ...) {
    va_list ap;
    va_start(ap, count);

    double s = 0;
    for (int i = 0; i < count; i++) {
        int t = va_arg(ap, int);
        double weight = va_arg(ap, double);
        s += t * weight;
    }
    va_end(ap);
    return s;
}

int main(void) {
    printf("%lf\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%lf\n", weighted_sum(1, -3, 1.5));
    printf("%lf\n", weighted_sum(0));
    return 0;
}
