#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list sl;
    va_start(sl, count);
    int otv = 0;
    for (int i = 0; i < count; i++) {
        if (va_arg(sl, int) >= low && va_arg(sl, int) <= high) {
            otv++;
        }
    }
    va_end(sl);

    return otv;
}

int main(void) {
    printf("%d ", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%d ", count_in_range(4, 4, 3, 4, 0, 4));
    printf("%d ", count_in_range(-1, 1, 0));

    return 0;
}