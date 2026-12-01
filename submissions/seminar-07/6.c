#include <stdio.h>

static int s = 0;

int add_to_total(int delta) {
    s += delta;
    return s;
}

void reset_total(void) {
    s = 0;
}

int main(void) {
    int a, b, c;

    if (scanf("%d%d%d", &a, &b, &c) != 3) {
        return 1;
    }

    printf("%d\n", add_to_total(a));
    printf("%d\n", add_to_total(b));

    reset_total();

    printf("%d\n", add_to_total(c));

    return 0;
}