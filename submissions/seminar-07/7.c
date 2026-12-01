#include <stdio.h>
#include <stdarg.h>
int sum(int count, ...){
    if (count == 0){
        return 0;
    }
    va_list ap;
    va_start(ap, count);
    int res = 0;
    
    for (int i = 0; i < count; i++) {
        res += va_arg(ap, int);
    }

    va_end(ap);
    return res;
    
}
int main(void) {
    printf("%d\n", sum(3, 10, 20, 30));
    return 0;
}