#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    va_list a;
    va_start(a, count);

    int sum = 0;
    for (int i = 0; i < count; i++) {
        sum += va_arg(a, int);
    }
    va_end(a);

    return sum;
}

int main(void) {
    printf("%d", sum(3, -1, 2, 4));

    return 0;
}

