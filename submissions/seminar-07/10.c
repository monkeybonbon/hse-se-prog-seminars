#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...) {
    va_list sl;
    va_start(sl, count);
    int otv = printf("[DEBUG]");
    if (otv < 0) {
            return otv;
        }
    for (int i = 0; i < count; i++) {
        int n = printf(" %d", va_arg(sl, int));
        if (n < 0) {
            return n;
        }
        otv += n;
    }
    va_end(sl);
    int nf = printf("\n");
    if (nf < 0) {
        return nf;
    }
    otv += nf;

    return otv;
}


int main(void) {
    printf("%d", debug_ints(3, 7, -2, 10));

    return 0;
}