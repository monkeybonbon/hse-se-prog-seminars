#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list ap;
    va_start(ap, count);
    int ct = 0;
    for (int i = 0; i < count; i++) {
        int value = va_arg(ap, int);
        if (value >= low && value <= high) ct++;
    }
    return ct;

}

int main(void) {
    printf("%d", count_in_range(2, 5, 6, 1, 2, 5, 6, 3, 5));
}
