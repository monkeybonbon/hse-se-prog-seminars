#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...){
    int c = 0;
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++){
        int a = va_arg(ap, int);
        if (a >= low && a <= high){
            c++;
        }
    }
    va_end(ap);
    return c;
}


int main(void){
    return 0;
}