#include <stdio.h>

static int total = 0;

int add_to_total(int delta) {
    total += delta;
    return total;
}

void reset_total(void) {
    total = 0;
}

int main(void) {
    printf("%d\n", add_to_total(5));   // 5
    printf("%d\n", add_to_total(-2));  // 3
    reset_total();
    printf("%d\n", add_to_total(4));   // 4

    return 0;
}
