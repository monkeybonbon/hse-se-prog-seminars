#include <stdio.h>

unsigned callsum(void) {
    static unsigned n = 0;
    n++;
    return n;
}

int main(void) {
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    printf("%u\n", callsum());
}

