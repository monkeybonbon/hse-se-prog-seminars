#include <stdio.h>

unsigned callsum(void) {
    static unsigned int c = 0;
    c++;
    return c;
}

int main(void) {
    printf("%u ", callsum());
    printf("%u ", callsum());
    printf("%u ", callsum());

    return 0;
}