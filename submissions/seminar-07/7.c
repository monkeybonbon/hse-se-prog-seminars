#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    va_list ap;
    va_start(ap, count);
    int total = 0;

    for (int i = 0; i < count; ++i) {
        total += va_arg(ap, int);
    }

    va_end(ap);
    return total;
}

int main(void) {
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    return 0;
}
