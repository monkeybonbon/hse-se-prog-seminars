#include <stdio.h>
int value = 4;
void show(void) {
    int value = 8;
    {
        int value = 12; // 
        printf("%d ", value);
    }
    printf("%d ", value);
}

int main(void) {
    show();
    printf("%d\n", value);
    return 0;
}
// 12 - из локальной переменной вложенного блока в строке 6
// 8 - из локальной переменной функции show в строке 4
// 4 - из глобальной переменной в строке 2