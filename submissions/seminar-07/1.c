#include <stdio.h>

int value = 4;

void show(void) {
    int value = 8;
    {
        int value = 12;
        printf("%d ", value);// 1-й вывод: напечатает 12 (из переменной внутреннего блока)
    }
    printf("%d ", value);// 2-й вывод: напечатает 8 (из локальной переменной функции show)
}

int main(void) {
    show();
    printf("%d\n", value);// 3-й вывод: напечатает 4 (из глобальной переменной)
    return 0;
}
