#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    int matches = 0;
    va_list args;
    va_start(args, count);

    for (int i = 0; i < count; ++i) {
        int value = va_arg(args, int);
        if (low <= value && value <= high) {
            ++matches;
        }
    }

    va_end(args);
    return matches;
}

int main(void) {
    printf("%d\n", count_in_range(2, 5, 5, 1, 2, 4, 5, 6));
    return 0;
}
