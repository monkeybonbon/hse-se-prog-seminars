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

/* Сначала будет выполнен самый внутренний блок где value = 12 и поэтому выведется value 12 потом отработает внешний блок где value = 8 и выведется 8 ну и в конце внутри функции main переменной value не существует поэтому будет использована глобальная переменная value 4*/