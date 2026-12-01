#include <stdio.h>

int value = 10;
int step(void);

int main(void) {
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}

/* 101 10 102 */