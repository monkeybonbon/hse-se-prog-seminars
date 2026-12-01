#include <stdio.h>

static int itog = 0;

int add_to_total(int delta) {
    itog += delta;
    return itog;
}

void reset_total(void) {
    itog = 0;
}

int main(void) {
    printf("%d", add_to_total(5));
    printf("%d", add_to_total(-2));
    reset_total();
    printf("%d", add_to_total(4));
}