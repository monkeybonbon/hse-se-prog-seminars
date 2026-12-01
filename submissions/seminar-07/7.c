#include <stdio.h>
#include <stdarg.h>


int sum(int count, ...) {
    if (count == 0) {
        return 0;
    }
    va_list ap;
    va_start(ap, count);
    int sum = 0;
    for (int i = 0; i < count; i++) {
        int c = va_arg(ap, int);
        sum+= c;
    }
    va_end(ap);
    return sum;
}

int main(void) {
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    return 0;
}