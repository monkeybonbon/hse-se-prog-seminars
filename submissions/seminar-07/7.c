#include <stdio.h>
#include <stdarg.h>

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
    int n;

    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    int s = sum(0);

    for (int i = 0; i < n; i++) {
        int x;

        if (scanf("%d", &x) != 1) {
            return 1;
        }

        s = sum(2, s, x);
    }

    printf("%d\n", s);

    return 0;
}