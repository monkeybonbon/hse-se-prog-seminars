#include <stdio.h>

static int z;

int add_to_total(int delta) {
    z += delta;
    return z;
}

void reset_total(void) {
    z = 0;
}

int main(void) {
    printf("%d\n", add_to_total(5));
    printf("%d\n", add_to_total(-2));
    reset_total();
    printf("%d\n", add_to_total(4));
    return 0;
}
