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

// напечатается 12 из локальной value внутри вложенного блока; 8-из локальной value самой функции show()
// 4-из глобальной
