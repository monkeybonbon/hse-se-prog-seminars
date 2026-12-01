#include <stdio.h>

int value = 4;

void show(void) {
    int value = 8;
    {
        int value = 12;
        printf("%d ", value);
    }
    printf("%d ", value);
}

int main(void) {
    show();
    printf("%d\n", value);
    return 0;
}

/*
12 8 4
12 - value из блока внутри show
8 - value из show
4 - value из общей области
*/