#include <stdio.h>
#include <stdarg.h>


double weighted_sum(int count, ...) {
    if (count == 0) {
        return 0;
    }
    va_list ap;
    va_start(ap, count);
    double s = 0.0;
    for (int i = 0; i < count; i++) {
        int x = va_arg(ap, int);
        double y = va_arg(ap, double);
        s += y * x;
    }
    va_end(ap);
    return s;
}

int main(void) {
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%.1f\n", weighted_sum(1, -3, 1.5));
    printf("%.1f\n", weighted_sum(0));
    return 0;
}