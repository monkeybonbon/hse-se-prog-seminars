#include <stdio.h>

unsigned callsum(void) {
    static unsigned count = 0;
    return ++count;
}

int main(void) {
    printf("%u ", callsum());
    printf("%u ", callsum());
    printf("%u ", callsum());
    return 0;
}
