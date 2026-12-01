#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...) {
    int total = printf("[DEBUG]");
    if (total < 0) {
        return total;
    }

    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++) {
        int res = printf(" %d", va_arg(ap, int));
        if (res < 0) {
            va_end(ap);
            return res;
        }
        total += res;
    }
    va_end(ap);

    int res = printf("\n");
    if (res < 0) {
        return res;
    }
    return total + res;
}

int main(void) {
    int res = debug_ints(3, 7, -2, 10);
    printf("%d\n", res);
    return 0;
}
