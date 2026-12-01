#include <stdarg.h>

double weighted_sum(int count, ...) {
    va_list args;
    va_start(args, count);

    double result = 0.0;
    for (int i = 0; i < count; i++) {
        int x = va_arg(args, int);
        double w = va_arg(args, double);
        result += (double)x * w;
    }

    va_end(args);
    return result;
}