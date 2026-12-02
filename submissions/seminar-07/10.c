#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...) {
    int sm = printf("[DEBUG]");
    if (sm < 0) return sm;

    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; ++i) {
        int x = printf(" %d", va_arg(ap, int));
        if (x < 0) {
            va_end(ap);
            return x;
        }
        sm += x;
    }
    va_end(ap);

    int x = printf("\n");
    if (x < 0) return x;
    return sm + x;
}

int main(void) {
    printf("%d\n", debug_ints(3, 7, -2, 10));
    printf("%d\n", debug_ints(0));
    return 0;
}
