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
12 - из  строки 8
8 - из строки 11
4 - из строки 16
*/