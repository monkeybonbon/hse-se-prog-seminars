#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list args;
    va_start(args, count);

    int result = 0;
    for (int i = 0; i < count; i++) {
        int x = va_arg(args, int);
        if (x >= low && x <= high) {
            result++;
        }
    }

    va_end(args);
    return result;
}