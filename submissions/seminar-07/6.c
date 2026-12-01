#include <stdio.h>

static int sum = 0;

int add_to_total(int d) {
    sum += d;
    return sum;
}

void reset_total(void) {
    sum = 0;
}

int main(void) {
    printf("%d\n", add_to_total(5));
    printf("%d\n", add_to_total(-2));
    reset_total();
    printf("%d\n", add_to_total(4));
    return 0;
}