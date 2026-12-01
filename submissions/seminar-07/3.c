#include <stdio.h>

// В исходной задаче step определена в counter.c и увеличивает
// static-переменную counter со значением 100. Её имя видно только в counter.c.
// В main.c есть отдельная переменная counter со значением 10.
// Вывод: 101, 10, 102 (каждое число на отдельной строке).
// Для запуска примера одним файлом счётчик step объявлен внутри функции.
int counter = 10;

int step(void)
{
    static int counter = 100;
    return ++counter;
}

int main(void)
{
    printf("%d\n", step());
    printf("%d\n", counter);
    printf("%d\n", step());
    return 0;
}
