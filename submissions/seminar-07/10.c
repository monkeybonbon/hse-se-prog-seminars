#include <stdarg.h>
#include <stdio.h>

int debug_ints(int count, ...) {
    va_list ap;
    va_start(ap, count);

    int total = 0;
    int res = printf("[DEBUG]");
    if (res < 0) {
        va_end(ap);
        return res;
    }
    total+= res;

    for (int i = 0; i < count; i++) {
        int val = va_arg(ap, int);
        res = printf(" %d", val);
        if (res < 0) {
            va_end(ap);
            return res;
        }
        total += res;
    }

    va_end(ap);

    res = printf("\n");
    if (res < 0) {
        return res;
    }
    
    total += res;
    return total;
}

int main(void) {
    printf("%d\n", debug_ints(3, 7, -2, 10));

    return 0;
}
