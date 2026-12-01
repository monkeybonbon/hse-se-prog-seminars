#include <stdio.h>
#include <stdarg.h>



int debug_ints(int count, ...) {
    int sum = printf("[DEBUG]");
    if (sum < 0) {
        return -1;
    }
    va_list ap;
    va_start(ap, count);

    for (int i = 0; i < count; i++) {
        int c = va_arg(ap, int);
        int o = printf(" %d", c);
        if (o < 0) {
            va_end(ap);
            return -1;
        }
        sum += o;
    }
    va_end(ap);
    int o = printf("\n");
    if (o < 0) {
        return -1;
    }
    sum += o;
    return sum;

}

int main(void) {
    int n = debug_ints(3, 7, -2, 10);
    printf("%d\n", n);
    return 0;
}