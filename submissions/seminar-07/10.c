#include <stdio.h>
#include <stdarg.h>

int get(int x) {
    int ans = (x < 0);
    while (x > 0) {
        ans++;
        x /= 10;
    }
    return ans;
}

int debug_ints(int count, ...) {
    va_list a;
    va_start(a, count);
    printf("[DEBUG]");

    int ans = 8;
    for (int i = 0; i < count; i++) {
        int x = va_arg(a, int);
        ans += get(x) + 1;
        printf(" %d", x);
    }
    va_end(a);

    printf("\n");
    ans++;

    return ans;
}

int main(void) {
    printf("%d", debug_ints(3, 7, -2, 10));

    return 0;
}

// Про суету с отрицательным числом не понял
