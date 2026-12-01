#include <stdio.h>
unsigned callsum(void) {
    static int x = 0;
    x++;
    printf("%d\n", x);
}
int main(void) {
    callsum();
    callsum();
    callsum();
    return 0;
}