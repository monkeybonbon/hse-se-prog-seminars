#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    if (count == 0) return 0;
    va_list ap;
    va_start(ap, count);

    int summ = 0;
    for (int i = 0; i < count; i++) {
        int value = va_arg(ap, int);
        summ += value;
    }
    va_end(ap);
    return summ;
}

int main(void) {
    printf("%d\n", sum(3, 4, 5, 18));
}