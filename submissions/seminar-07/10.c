#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...) {
    int result = printf("[DEBUG]");

    if (result < 0) {
        return result;
    }

    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; ++i) {
        int value = va_arg(ap, int);
        int printed = printf(" %d", value);

        if (printed < 0) {
            va_end(ap);
            return printed;
        }

        result += printed;
    }

    va_end(ap);

    int printed = printf("\n");

    if (printed < 0) {
        return printed;
    }

    return result + printed;
}
