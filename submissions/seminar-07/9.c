#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list ap;
    va_start(ap, count);

    double result = 0.0;

    for (int i = 0; i < count; ++i) {
        int value = va_arg(ap, int);
        double weight = va_arg(ap, double);

        result += value * weight;
    }

    va_end(ap);

    return result;
}
