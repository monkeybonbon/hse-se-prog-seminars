#include <stdio.h>

void update(int *a, int *b) {
    *a = *a + *b;
    *b = *a - *b;
}

int main(void) {

    int x = 3, y = 7;
    update(&x, &y);

    printf("%d %d\n", x, y);

    int r = 3;
    update(&r, &r);

    printf("%d %d", r, r);

    return 0;
}
