
#include <stdio.h>
size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out)
{
    if (n == 0)
        return 0;
    size_t rez = 0;
    size_t k = pi[n - 1];
    while (k > 0)
    {
        size_t p = n - k;
        if (n % p == 0)
        {
            out[rez] = p;
            rez++;
        }
        k = pi[k - 1];
    }
    return rez;
}
void print(const size_t *pi, size_t n)
{
    size_t out[100];
    size_t cnt = repeated_block_lengths(pi, n, out);
    printf("[");
    for (size_t i = 0; i < cnt; i++)
        printf("%s%zu", i == 0 ? "" : ", ", out[i]);
    printf("], %zu\n", cnt);
}
int main(void)
{
    size_t a[] = {0, 0, 1, 2, 3, 4, 5, 6};
    size_t b[] = {0, 1, 2, 3, 4, 5};
    size_t c[] = {0, 0, 1, 2, 3};
    print(a, 8);
    print(b, 6);
    print(c, 5);
    print(a, 0);
    return 0;
}