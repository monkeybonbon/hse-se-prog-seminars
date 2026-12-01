#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    int matches = 0;
    va_list args;

    va_start(args, count);
    for (int i = 0; i < count; ++i) {
        int val = va_arg(args, int);
        if (val >= low && val <= high) {
            ++matches;
        }
    }
    va_end(args);

    return matches;
}

int main(void) {
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5)); // 4
    printf("%d\n", count_in_range(4, 4, 3, 4, 0, 4));          // 2
    printf("%d\n", count_in_range(-1, 1, 0));                  // 0

    return 0;
}
