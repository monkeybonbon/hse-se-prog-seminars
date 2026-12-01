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
    add_to_total(5);
    printf("%d ", total);
    add_to_total(-2);
    printf("%d ", total);
    reset_total();
    printf("%d ", total);
    add_to_total(4);
    printf("%d\n", total);
    return 0;
}