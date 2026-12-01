#include <stdio.h>

int value = 4;

void show(void) {
    int value = 8;
    {
        int value = 12;
        printf("%d ", value);/*взято 12 ,т.к. эта переменная именно для этой части программы*/
    }
    printf("%d ", value);/*взято 8,т.к. для этой части мы ввели переменную 8*/ 
}

int main(void) {
    show();
    printf("%d\n", value);/*4,так как эта часть кода относится к самому первому инту=4*/
    return 0;
}
/*12 8 4*/
