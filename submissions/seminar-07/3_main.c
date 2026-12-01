#include <stdio.h>

int value = 10;
int step(void);

int main(void) {
    printf("%d\n", step());
    printf("%d\n", value);
    printf("%d\n", step());
    return 0;
}
/*101
10
102
*/
//Изменение переменной value в одном файле не влияет на переменную value в другом, так как это две разные, независимые переменные:
//В файле 3_main.c объявлена своя глобальная переменная int value = 10;, которая при выводе остаётся неизменной (10).
