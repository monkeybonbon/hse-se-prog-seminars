#include "stdio.h"

unsigned callsum(void) {
    static unsigned cnt;
    return ++cnt;
}

int main(void) {
    printf("%d\n", callsum());
    printf("%d\n", callsum());
    printf("%d\n", callsum());
}