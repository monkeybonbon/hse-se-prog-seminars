/*
12 - value из {} в функции show() 
8 - value из функции show()
4 -  global
*/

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