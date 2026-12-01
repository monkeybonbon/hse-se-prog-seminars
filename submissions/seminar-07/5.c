#include <stdio.h>

unsigned callsum(void);

int main(void)
{
    callsum();
    callsum();
    callsum();

    return 0;
}

unsigned callsum(void)
{
    static unsigned counter = 0;
    ++counter;
    return counter;
}