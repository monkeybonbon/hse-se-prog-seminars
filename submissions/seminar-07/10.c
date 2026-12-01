#include<stdio.h>
#include <stdarg.h>

int debug_ints(int count, ...){
    va_list ap;
    int ans = 0;
    int w;
    
    w = printf("[DEBUG]");
    
    if (w < 0){
        return w;
    }
    ans += w;

    va_start(ap, count);
    for (int i = 0; i < count; i++){
        w = printf(" %d", va_arg(ap, int));
        if (w < 0){
            va_end(ap);
            return w;
        }
        ans += w;
    }
    va_end(ap);

    w = printf("\n");
    if (w < 0) {
        return w;
    }
    ans += w;

    return ans;
}



int main(void) {
    int x = debug_ints(3, 7, -2, 10);
    printf("returned %d\n", x);
    x = debug_ints(0);
    printf("returned %d\n", x);
    return 0;
}