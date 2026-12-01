#include <stdio.h>

void visit(int value)
{
    static int visits = 0;
    ++visits;
    printf("%d %d\n", value, visits);
    if (value > 0)
        visit(value - 1);
    printf("%d %d\n", value, visits);
}

int main(void)
{
    // У каждого вызова своя value, а счётчик visits общий для всех вызовов.
    visit(1);
    visit(0);
    return 0;
}
