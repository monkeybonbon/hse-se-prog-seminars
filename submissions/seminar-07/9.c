#include <stdarg.h>
#include <stdio.h>

double weighted_sum(int cnt, ...) {
    va_list ap;
    double ans = 0.0;

    va_start(ap, cnt);
    for (int i = 0; i < cnt; i++) {
        int x = va_arg(ap, int);
        double w = va_arg(ap, double);
        ans += x * w;
    }
    va_end(ap);

    return ans;
}

int main(void) {
    printf("%.1f\n", weighted_sum(2, 4, 0.5, 8, 0.25));
    printf("%.1f\n", weighted_sum(1, -3, 1.5));
    printf("%.1f\n", weighted_sum(0));
    return 0;
}