
#include <stdio.h>
size_t count_borders(const size_t *pi, size_t n)
{
    if (n == 0)
        return 0;
    size_t rez = 0;
    size_t k = pi[n - 1];
    while (k > 0)
    {
        rez++;
        k = pi[k - 1];
    }
    return rez;
}
int main(void)
{
    size_t a[] = {0, 1, 2, 3};
    size_t b[] = {0, 0, 0};
    printf("%zu\n", count_borders(a, 4));
    printf("%zu\n", count_borders(b, 3));
    printf("%zu\n", count_borders(b, 0));
    return 0;
}