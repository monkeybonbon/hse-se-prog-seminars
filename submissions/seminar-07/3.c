#include <stdio.h>

int value = 10;
int step(void);

int main(void);{
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}

static int value = 100;

int step(void){
    return ++value;
}

/*
101
10
102
В counter.c переменная static int value = 100 имеет внутреннее связывание. Это отдельная переменная, которую step() увеличивает сначала до 101, потом до 102.
printf в main читает переменную value из main.c. Она остаётся равной 10, потому что step() меняет только свою value из counter.c.
*/