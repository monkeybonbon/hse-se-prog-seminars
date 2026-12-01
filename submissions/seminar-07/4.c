#include <stdarg.h>
#include <stdio.h>

void check(int count, ...) {
    va_list ap;
    va_start(ap, count);
    double a = va_arg(ap, double);
    int b = va_arg(ap, int);
    va_end(ap);
    printf("%d: %.1f %d\n", count, a, b);
}

int main(void) {
    check(2, 1.5f, (short)7);
    return 0;
}

/*
Сначала double, потом int.
float при передаче в ... превращается в double, а short в int,
поэтому va_arg(ap, float) и va_arg(ap, short) писать нельзя.
*/