#include <stdio.h>

void trace(int n) {
    static int visits; // общая для вызовов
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
    // 1 1
    // 0 2
    // 0 2
    // 1 2
    trace(0);
    // 0 3 
    // 0 3 
    return 0;
}