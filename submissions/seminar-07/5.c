#include <stdio.h>

unsigned callsum(void) {
    static unsigned count = 0;
    return ++count;
}

int main(void) {
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    printf("%u\n", callsum());

    return 0;
}
