#include <stdio.h>
#include <stdarg.h>
int count_in_range(int low, int high, int count, ...) {
    va_list args;
    va_start(args, count);
    int result = 0;
    int d;
    for (int i = 0; i < count; i++) {
        d = va_arg(args, int);
        if (low <= d && d <= high) {
            result += 1;
        }
    }
    va_end(args);
    return result;
}
int main(void) {
    int r = count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5);
    printf("%d", r);
    return 0;
}