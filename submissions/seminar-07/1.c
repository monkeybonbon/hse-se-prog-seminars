#include <stdio.h>

int value = 4;

void show(void){
    int value = 8;
    {
        int value = 12;
        printf("%d", value);
    }
    printf("%d", value);
}

int main(void){
    show();
    printf("%d\n", value);
    return 0;
}
/*
напечатает 12 8 4 (внутренний блок, локальная переменная, глобальная переменная)
*/