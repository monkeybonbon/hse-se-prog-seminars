#include <stdio.h>

unsigned callsum(void) {
    static unsigned cnt = 0;
    return ++cnt;
}

int main(void) {
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    return 0;
}
