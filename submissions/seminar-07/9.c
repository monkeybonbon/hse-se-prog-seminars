#include <stdio.h>
#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list ap;
    va_start(ap, count);

    double s = 0;

    for (int i = 0; i < count; i++) {
        int x = va_arg(ap, int);
        double w = va_arg(ap, double);

        s += x * w;
    }

    va_end(ap);

    return s;
}

int main(void) {
    int a, b;
    double x, y;

    if (scanf("%d%lf%d%lf", &a, &x, &b, &y) != 4) {
        return 1;
    }

    printf("%g\n", weighted_sum(2, a, x, b, y));

    return 0;
}