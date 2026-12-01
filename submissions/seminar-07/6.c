#include <stdio.h>
static int res = 0;

int add_to_total(int delta) {
    res += delta;
    return res;
}

void reset_total(void) {
    res = 0;
}

int main(void) {
    printf("%d ", add_to_total(5));
    printf("%d ", add_to_total(-2));
    reset_total();
    printf("%d ", add_to_total(4));
    return 0;
}

