#include <stdio.h>

unsigned callsum(void) {
    static unsigned cnt = 0;
    return ++cnt;
}

int main(void) {
    unsigned a = callsum();
    unsigned b = callsum();
    unsigned c = callsum();
    printf("%u %u %u\n", a, b, c);
    return 0;
}