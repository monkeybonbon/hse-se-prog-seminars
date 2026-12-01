#include "stdio.h"
#include "stdarg.h"

int sum(int count, ...) {
    if (count <= 0) return 0;
    int ans = 0;
    va_list ap;
    va_start(ap, count);
    for (int i = 0; i < count; ++i) {
        ans += va_arg(ap, int);
    }
    va_end(ap);
    return ans;
}

int main(void) {
    printf("%d\n", sum(5, 1, 2, 3, 4, 5));
}