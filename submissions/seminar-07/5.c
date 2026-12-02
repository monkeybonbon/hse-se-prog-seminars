#include <stdio.h>
unsigned callsum(void) {
    static unsigned counter = 0;
    return ++counter;
}

int main(void) {
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    printf("%u\n", callsum());

    return 0;
}
