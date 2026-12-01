#include "stdio.h"
#include "stdarg.h"

double weighted_sum(int count, ...) {
    if (count <= 0) return 0;

    double ans = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; ++i) {
        ans += va_arg(ap, int) * va_arg(ap, double);
    }
    va_end(ap);
    return ans;
}

int main(void) {
    printf("%lf\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%lf\n", weighted_sum( 1, -3, 1.5));
    printf("%lf\n", weighted_sum(0));
}