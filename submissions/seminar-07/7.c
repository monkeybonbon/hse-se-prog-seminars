#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    va_list ap;
    va_start(ap, count);
    int sm = 0;
    for (int i = 0; i < count; i++) {
        sm += va_arg(ap, int);
    }
    va_end(ap);
    return sm;
}

int main(void) {
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    return 0;
}
