#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list a;
    va_start(a, count);

    int cnt = 0;
    for (int i = 0; i < count; i++) {
        int x = va_arg(a, int);
        cnt += (low <= x && x <= high);
    }
    va_end(a);

    return cnt;
}

int main(void) {
    printf("%d", count_in_range(2, 5, 3, 2, 3, -1));

    return 0;
}
