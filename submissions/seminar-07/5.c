#include <stdio.h>

unsigned callsum(void) {
    static unsigned calls = 0;
    ++calls;
    return calls;
}

int main(void) {
    for (int i = 0; i < 3; ++i) {
        printf("%u\n", callsum());
    }
    return 0;
}
