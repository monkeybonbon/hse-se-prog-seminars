#include <stdio.h>
#include <stddef.h>

size_t count_borders(const size_t *pi, size_t n)
{
    size_t cnt = 0;

    if (n == 0)
    {
        return 0;
    }

    size_t bor = pi[n - 1];
    while (bor > 0)
    {
        cnt++;
        bor = pi[bor - 1];
    }

    return cnt;
}

int main(void)
{
    size_t arr_one[] = {0, 1, 2, 3};
    size_t arr_two[] = {0, 0, 0};

    printf("%zu\n", count_borders(arr_one, 4));
    printf("%zu\n", count_borders(arr_two, 3));
    printf("%zu\n", count_borders(arr_two, 0));

    return 0;
}