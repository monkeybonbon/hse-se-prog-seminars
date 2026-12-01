#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list ap;
    va_start(ap, count);

    int result = 0;

    for (int i = 0; i < count; ++i) {
        int value = va_arg(ap, int);

        if (value >= low && value <= high) {
            ++result;
        }
    }

    va_end(ap);

    return result;
}
