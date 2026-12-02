#include <stdarg.h>
#include <stdio.h>


int debug_ints(int count, ...){
    int result =printf("[DEBUG]");

    if(result<0){
        return result;
    }

    va_list ap;
    va_start(ap,count);
    for(int i=0;i<count;i++){
        int value =va_arg(ap,int);
        int n =printf(" %d",value);
        if (n<0){
            va_end(ap);
            return n;
        }
        result +=n;
    }
    va_end(ap);
    int n =printf("\n");
    if(n<0){
        return n;
    }

    return result +n;
}