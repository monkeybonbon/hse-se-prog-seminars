#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...){
    if (count == 0){ return 0;}
    int sum = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0;i<count;i++){
        sum+=va_arg(ap, int);
    }
    va_end(ap);
    return sum;
}

int main(void){
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    
    return 0;
}