#include <stdio.h>

size_t count_borders(const size_t *pi, size_t n);

int main(void)
{
    size_t pi1[] = {0, 1, 2, 3};
    size_t pi2[] = {0, 0, 0};

    printf("%zu\n", count_borders(pi1, 4));
    printf("%zu\n", count_borders(pi2, 3));
    printf("%zu\n", count_borders(NULL, 0));

    return 0;
}

size_t count_borders(const size_t *pi, size_t n)
{
    size_t count = 0;
    size_t k = 0;

    if (n == 0)
    {
        return 0;
    }

    k = pi[n - 1];
    while (k > 0)
    {
        count++;
        k = pi[k - 1];
    }

    return count;
}