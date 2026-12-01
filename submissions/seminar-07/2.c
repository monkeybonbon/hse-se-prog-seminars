#include <stdio.h>

void trace(int n) {
    static int visits;
    int value = n;
    ++visits;
    printf("%d %d\n", value, visits);

    if (n > 0) {
        trace(n - 1);
    }

    printf("%d %d\n", value, visits);
}

int main(void) {
    trace(1);
    trace(0);
    return 0;
}
/* static int visits это статическая переменная ,создается один раз и сохраняет свое значение между вызовами*/
/* int value это обычная локальная переменная*/
/*
1 1
0 2
0 2
1 2
0 3
0 3*/
