#include <stdio.h>
#include <stdarg.h>


int sum(int count, ...){
    if (count == 0){
        return 0;
    }
    va_list ap;
    va_start(ap,count);
    int sum = 0;
    for (int i = 0; i < count; i++){
        int a = va_arg(ap, int);
        sum +=a;
    }
    va_end(ap);
    return sum;

}


int main(void){
    return 0;
}

