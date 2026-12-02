/*
101
10
102

value в counter.c объявлена с static и видна
только в самом counter.c 
*/
#include <stdio.h>

int value = 10;
int step(void);

int main(void) {
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}
