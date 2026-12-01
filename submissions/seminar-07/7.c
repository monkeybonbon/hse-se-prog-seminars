#include <stdio.h>
#include <stdarg.h>

int sum(int count, ...) {
    va_list args;
    va_start(args, count);
    int ans = 0;
    for (int i = 0; i < count; i++) {
        ans += va_arg(args, int);
    }
    va_end(args);
    return ans;
}

int main(void){
    sum(3, 5, -2, 4);
    return 0;
}