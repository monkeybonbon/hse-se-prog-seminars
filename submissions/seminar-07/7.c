#include <stdarg.h>
#include <stdio.h>

int sum(int cnt, ...) {
    va_list ap;
    int ans = 0;

    va_start(ap, cnt);
    for (int i = 0; i < cnt; i++) {
        ans += va_arg(ap, int);
    }
    va_end(ap);

    return ans;
}

int main(void) {
    printf("%d\n", sum(3, 5, -2, 4));
    printf("%d\n", sum(1, -8));
    printf("%d\n", sum(0));
    return 0;
}