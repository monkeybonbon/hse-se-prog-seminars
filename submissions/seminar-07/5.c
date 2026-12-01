#include <stdio.h>

unsigned callsum(void) {
    static int count = 0;
    return ++count;
}

int main(void) {
    printf("%d\n", callsum());
    printf("%d\n", callsum());
    printf("%d\n", callsum());

}

