#include <stdarg.h>

int count_in_range(int low, int high, int count, ...){
    va_list ap;
    va_start(ap, count);

    int matches = 0;
    for (int i = 0; i < count; i++) {
        int value = va_arg(ap, int);
        if (low <= value && value <= high) {
            matches++;
        }
    }

    va_end(ap);
    return matches;
}