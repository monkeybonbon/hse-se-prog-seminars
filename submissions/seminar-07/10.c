#include <stdarg.h>
#include <stdio.h>

int debug_ints(int count, ...){
    int c, s = printf("[DEBUG] ");
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; i++){
        c = va_arg(ap, int);
        int n = printf("%d ", c);
        if (n < 0){
            return -1;
        }
        else{
            s += n;
        }
    }
    va_end(ap);
    printf("\n");
    return s;
}

int main(void){
    printf("%d\n", debug_ints(3, 7, -2, 10));
}