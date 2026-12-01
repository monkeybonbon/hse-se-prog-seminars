#include <stdio.h>

int add_to_total(int delta);
void reset_total(void);
static int total;

int main(void)
{

    printf("%d\n", add_to_total(5));
    printf("%d\n", add_to_total(-2));
    reset_total();
    printf("%d\n", add_to_total(4));
    return 0;
}

int add_to_total(int delta)
{
    total += delta;
    return total;
}

void reset_total(void)
{
    total = 0;
}