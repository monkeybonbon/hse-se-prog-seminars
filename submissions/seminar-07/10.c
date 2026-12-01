#include "stdio.h"
#include "stdarg.h"

int debug_ints(int count, ...) {
    if (count < 0) {
        return -1;
    }

    if (count == 0) {
        int t = printf("[DEBUG]\n");
        if (t < 0) return -1;
        return t;
    }

    int cnt = 0, t = 0;

    t = printf("[DEBUG] ");
    if (t < 0) return -1;
    cnt += t;

    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; ++i) {
        t = printf(i != count - 1 ? "%d " : "%d\n", va_arg(ap, int));
        if (t < 0) {
            va_end(ap);
            return -1;
        }
        cnt += t;
    }

    va_end(ap);
    return cnt;
}

int main(void) {
    printf("%d\n", debug_ints(3, 7, -2, 10));
    printf("%d\n", debug_ints(0));
    printf("%d\n", debug_ints(-1));
}