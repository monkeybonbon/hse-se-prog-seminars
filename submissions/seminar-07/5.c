#include <stdio.h>

unsigned callsum(void) {
    static unsigned n = 0;
    return ++n;
}

int main(void) {
    unsigned n;

    if (scanf("%u", &n) != 1) {
        return 1;
    }

    for (unsigned i = 0; i < n; i++) {
        printf("%u\n", callsum());
    }

    return 0;
}