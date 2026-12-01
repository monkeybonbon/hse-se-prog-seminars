#include <stdio.h>
#include <stdarg.h>

int count_in_range(int low, int high, int count, ...) {
    va_list ap;
    va_start(ap, count);

    int k = 0;

    for (int i = 0; i < count; i++) {
        int x = va_arg(ap, int);

        if (x >= low && x <= high) {
            k++;
        }
    }

    va_end(ap);

    return k;
}

int main(void) {
    int low, high;
    int a[6];

    if (scanf("%d%d", &low, &high) != 2 || low > high) {
        return 1;
    }

    for (int i = 0; i < 6; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    printf("%d\n", count_in_range(low, high, 6,
                                 a[0], a[1], a[2],
                                 a[3], a[4], a[5]));

    return 0;
}