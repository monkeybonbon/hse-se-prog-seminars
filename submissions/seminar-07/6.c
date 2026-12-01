#include <stdio.h>

static int f = 0;

int add_to_total(int delta) {
    f += delta;
    return f;

}
void reset_total(void) {
    f = 0;
}

int main(void) {
    add_to_total(5);
    printf("%d ", f);
    add_to_total(-2);
    printf("%d ", f);
    reset_total();
    printf("%d ", f);
    add_to_total(4);
    printf("%d ", f);

    return 0;
}