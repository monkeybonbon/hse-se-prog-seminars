#include <stdarg.h>
#include <stdio.h>

int debug_ints(int count, ...) {
    va_list args;
    va_start(args, count);

    int total = 0;
    int written = printf("[DEBUG]");

    for (int i = 0; i < count && written >= 0; i++) {
        total += written;
        written = printf(" %d", va_arg(args, int));
    }
    if (written >= 0) {
        total += written;
        written = printf("\n");
    }

    va_end(args);
    if (written < 0) {
        return written;
    }
    return total + written;
}