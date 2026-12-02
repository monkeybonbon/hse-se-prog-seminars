#include <stdarg.h>
#include <stdio.h>

int count_in_range(int low, int high, int count, ...) {
    va_list ap;
    va_start(ap, count);

    int c = 0;
    for (int i = 0; i < count; i++) {
        int t = va_arg(ap, int);
        if (low <= t && t <= high) {
            ++c;
        }
    }
    va_end(ap);
    return c;
}

int main(void) {
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%d\n", count_in_range(4, 4, 3, 4, 0, 4));
    printf("%d\n", count_in_range(-1, 1, 0));
    return 0;
}
