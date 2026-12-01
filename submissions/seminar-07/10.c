#include <stdio.h>
#include <stdarg.h>
int debug_ints(int count, ...){
    int total = printf("[DEBUG]");
    if (total<0){ return total;}
    if (count == 0){ 
        int rez = printf("\n");
        if (rez<0){
            return rez;
        }
        return total+rez;
    }
    va_list ap;
    va_start(ap,count);
    for (int i = 0; i<count; i++){
        int value = va_arg(ap, int);
        int rez = printf(" %d", value);
        if (rez<0){
            va_end(ap);
            return rez;
        }
        total+=rez;
    }
    va_end(ap);
    int rez = printf("\n");
    if (rez<0){
        return rez;
    }
    return total+rez;
}

int main(void){
    printf("%d\n", debug_ints(3, 7, -2, 10));
    return 0;
}