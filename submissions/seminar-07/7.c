#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    if (count == 0) return 0;
    va_list args;
    va_start(args, count);

    int k = 0;
    for(int i = 0; i < count; i++){
        k += va_args(args, int);
    }

    va_end(args);

    return k;
}