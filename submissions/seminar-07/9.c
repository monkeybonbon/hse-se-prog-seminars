#include <stdio.h>
#include <stdarg.h>
double weighted_sum(int count, ...) {
    va_list args;
    va_start(args, count);
    double result = 0;
    double m[count * 2];
    for (int i = 0; i < count * 2; i++) {
        if (i % 2 == 0) {
            m[i] = (double)va_arg(args, int);
        } else {
            m[i] = va_arg(args, double);
        }
    }
    va_end(args);
    for (int i = 0;  i < count * 2; i += 2) {
        result += m[i] * m[i + 1];
    }
    return result;
}
int main(void) {
    double r = weighted_sum(2, 4, 0.5, 8, 0.25);
    printf("%lf", r);
    return 0;
}