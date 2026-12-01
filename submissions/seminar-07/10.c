#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...) {
    int total = printf("[DEBUG]");
    if (total < 0) {
        return total;
    }

    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; ++i) {
        const int value = va_arg(ap, int);
        const int printed = printf(" %d", value);
        if (printed < 0) {
            va_end(ap);
            return printed;
        }
        total += printed;
    }

    va_end(ap);

    const int printed = printf("\n");
    if (printed < 0) {
        return printed;
    }
    return total + printed;
}

int main(void) {
    printf("%d\n", debug_ints(3, 7, -2, 10));
    printf("%d\n", debug_ints(0));
    return 0;
}
