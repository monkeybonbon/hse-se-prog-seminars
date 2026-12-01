#include <stdio.h>

unsigned callsum(void) {
    static unsigned k = 0;
    k += 1;
    return k;
}

int main(void) {
    printf("%d ", callsum());
    printf("%d ", callsum());
    printf("%d ", callsum());
}