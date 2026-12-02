#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    int cnt = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++) {
        int x =  va_arg(ap, int);
        cnt += low <= x && x <= high;
    }
    va_end(ap);
    return cnt;
}

int main(void) {
    printf("%d\n", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
    printf("%d\n", count_in_range(4, 4, 3, 4, 0, 4));
    printf("%d\n", count_in_range(-1, 1, 0));
    return 0;
}
