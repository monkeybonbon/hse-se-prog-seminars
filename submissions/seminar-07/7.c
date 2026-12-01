#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    va_list sl;
    va_start(sl, count);
    int otv = 0;
    for (int i = 0; i < count; i++) {
        otv += va_arg(sl, int);
    }
    va_end(sl);

    return otv;
}

int main(void) {
    printf("%d ", sum(3, 5, -2, 4));
    printf("%d ", sum(1, -8));
    printf("%d ", sum(0));

    return 0;
}