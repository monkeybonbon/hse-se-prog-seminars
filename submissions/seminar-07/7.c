#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    int total = 0;
    va_list args;

    va_start(args, count);
    for (int i = 0; i < count; ++i) {
        total += va_arg(args, int);
    }
    va_end(args);

    return total;
}

int main(void) {
    printf("%d\n", sum(3, 5, -2, 4)); // 7
    printf("%d\n", sum(1, -8));       // -8
    printf("%d\n", sum(0));           // 0

    return 0;
}
