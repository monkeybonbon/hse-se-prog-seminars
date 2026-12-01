#include <stdio.h>

unsigned callsum(void) {
    static unsigned q;
    return ++q;
}

int main(void) {
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    return 0;
}
