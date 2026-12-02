#include <stdio.h>

static int total;

int add_to_total(int delta)
{
    total += delta;
    return total;
}

void reset_total(void)
{
    total = 0;
    return;
}

int main(void)
{
    printf("%i ", add_to_total(5));
    printf("%i ", add_to_total(-2));
    reset_total();
    printf("%i ", add_to_total(4));
    return 0;
}