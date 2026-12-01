#include <stdio.h>

int value = 10;
int step(void);

int main(void) {
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}


/*
Вывод: 101, 10, 102
value в counter.c static, поэтому ее видно только в этом файле.
Это другая переменная, не та что в main.c. step меняет только свою value,
а в main value остается 10.
 */