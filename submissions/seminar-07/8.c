#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    int total = 0;
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; ++i) {
        int val = va_arg(ap, int);
        if (low <= val && val <= high) {
            total += 1;
        }
    }

    va_end(ap);
    return total;
}

int main(void) {
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));

    return 0;
}
