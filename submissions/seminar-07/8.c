#include "stdio.h"
#include "stdarg.h"

int weighted_sum(int low, int high, int count, ...) {
    if (count <= 0) return 0;
    int ans = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; ++i) {
        int x = va_arg(ap, int);
        ans += low <= x && x <= high;
    }
    va_end(ap);
    return ans;
}

int main(void) {
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%d\n", count_in_range( 4, 4, 3, 4, 0, 4));
    printf("%d\n", count_in_range(-1, 1, 0));
}