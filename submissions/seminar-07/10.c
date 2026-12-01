#include <stdarg.h>
#include <stdio.h>

int debug_ints(int count, ...) {
    int total = printf("[DEBUG]");
    if (total < 0) {
        return total;
    }

    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; ++i) {
        int value = va_arg(args, int);
        int written = printf(" %d", value);
        if (written < 0) {
            va_end(args);
            return written;
        }
        total += written;
    }
    va_end(args);

    int written = printf("\n");
    if (written < 0) {
        return written;
    }
    return total + written;
}

int main(void) {
    int written = debug_ints(3, 4, -2, 7);
    printf("%d\n", written);
    return 0;
}
