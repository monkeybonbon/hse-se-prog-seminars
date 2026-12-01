#include <stdio.h>

int value = 10;
int step(void);

int main(void) {
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}

counter.c

static int value = 100;

int step(void) {
    return ++value;
}/* static означает что переменная работает только внутри этого файла,поэтому в программе: #include <stdio.h>

int value = 10;
int step(void);

int main(void) {
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}
и в программе counter.c:static int value = 100;

int step(void) {
    return ++value;
}
т.к. первым выведется step,то берем переменную из counter.c,увеличиваем ее и выводим(100+1).
Далее используется переменная из main.c(это 10).А после снова вызывается step и увеличивается еще на 1(101 + 1).
Вывод;

101
10
102 */
