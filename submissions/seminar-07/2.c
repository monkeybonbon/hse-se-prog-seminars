/*
Программа напечатает:
1 1
0 2
0 2
1 2
0 3
0 3

visits общая для всех вызовов, потому что она объявлена как static.
Вначале visits равна нулю и сохраняет значение между вызовами.
value у каждого вызова своя. После возврата из рекурсии у внешнего
вызова value по-прежнему равна 1, но visits уже равна 2.
*/

#include <stdio.h>

void trace(int n)
{
    static int visits;
    int value = n;

    ++visits;
    printf("%d %d\n", value, visits);

    if (n > 0) {
        trace(n - 1);
    }

    printf("%d %d\n", value, visits);
}

int main(void)
{
    trace(1);
    trace(0);
    return 0;
}
