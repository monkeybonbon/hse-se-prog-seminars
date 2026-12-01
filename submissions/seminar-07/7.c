#include <stdarg.h>
#include <stdio.h>

int sum(int count, ...){
    int s = 0, c;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++){
        c = va_arg(ap, int);
        s += c;
    }
    va_end(ap);
    return s;
}

int main(void){
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
}