#include <stdio.h>

unsigned callsum(void){
    static int sum;
    ++sum;
    return sum;
}
int main(void) {
    printf("%d\n", callsum());
    printf("%d\n", callsum());
    printf("%d\n", callsum());
    return 0;
}