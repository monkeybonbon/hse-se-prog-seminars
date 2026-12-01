#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high,
    int count, ...) {
    va_list args;
    va_start(args, count);
    int ans = 0;
    for (int i = 0; i < count; i++) {
        int temp = va_arg(args, int);
        if (low <= temp && 
    high >= temp) {
        ans += 1;
    }
    }
    va_end(args);
    printf("%d", ans);
    return ans;
}

int main(void){
    count_in_range(-1, 1, 0);
}