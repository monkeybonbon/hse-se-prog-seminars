#include <stdio.h>

unsigned callsum(void) {
    static unsigned count = 0;
    return ++count;
}

int main(void) {
    unsigned n;
    scanf("%u", &n);

    for (unsigned i = 0; i < n; ++i) {
        printf("%u\n", callsum());//Цикл сам вызывет callsum() n раз и выводит результат
    }

    return 0;
}
