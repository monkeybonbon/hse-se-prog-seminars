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

// Выведет: 12 8 4
// 12 взято из value в строчке 8
// 8 взято из value в строчке 6
// 4 взято из value в строчке 3