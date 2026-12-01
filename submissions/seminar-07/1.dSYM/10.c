#include <stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...){
    int t = printf("[DEBUG]");
    if (t < 0){
        return t;
    }

    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++){
        int a = va_arg(ap, int);
        int p = printf(" %d", a);

        if (p < 0){
            va_end(ap);
            return p;
        }

        t += p;
    }

    va_end(ap);

    int p = printf("\n");
    if (p < 0){
        return p;
    }

    return t + p;
}