#include <stdarg.h>
#include <stdio.h>

int sum(int count, ...) {
    va_list ap;
    va_start(ap, count);

    int s = 0;
    for (int i = 0; i < count; i++) {
        s += va_arg(ap, int);
    }

    va_end(ap);
    return s;
}

int main(void) {
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));

    return 0;
}
