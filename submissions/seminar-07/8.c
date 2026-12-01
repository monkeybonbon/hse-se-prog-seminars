#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list args;
    va_start(args, count);

    int k = 0;
    for(int i = 0; i < count; i++){
        int val = va_arg(args, int);
        if ((low <= val) && (high >= val)) k += 1;
    }

    va_end(args);

    return k;
}

int main(void) {
    printf("%d", count_in_range(4, 4, 3, 4, 0, 4));
}