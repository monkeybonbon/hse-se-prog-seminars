#include <stdio.h>
#include <stddef.h>

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out)
{
    size_t cnt = 0;
    if (n == 0)
    {
        return 0;
    }

    size_t bor = pi[n - 1];
    while (bor > 0)
    {
        size_t block = n - bor;

        if (n % block == 0)
        {
            out[cnt] = block;
            cnt++;
        }

        bor = pi[bor - 1];
    }

    return cnt;
}

void print_res(const size_t *arr_pi, size_t size)
{
    size_t arr_out[20];
    size_t count = repeated_block_lengths(arr_pi, size, arr_out);

    printf("[");

    for (size_t idx = 0; idx < count; idx++)
    {
        if (idx > 0)
        {
            printf(", ");
        }

        printf("%zu", arr_out[idx]);
    }

    printf("], результат %zu\n", count);
}

int main(void)
{
    size_t arr_one[] = {0, 0, 1, 2, 3, 4, 5, 6};
    size_t arr_two[] = {0, 1, 2, 3, 4, 5};
    size_t arr_three[] = {0, 0, 1, 2, 3};

    print_res(arr_one, 8);
    print_res(arr_two, 6);
    print_res(arr_three, 5);
    print_res(arr_three, 0);

    return 0;
}