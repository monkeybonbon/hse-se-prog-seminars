#include <stdio.h>

unsigned callsum(void)
{
    static unsigned int counter;
    return ++counter;
}

int main(void)
{
    printf("%u ", callsum());
    printf("%u ", callsum());
    printf("%u ", callsum());
    return 0;
}