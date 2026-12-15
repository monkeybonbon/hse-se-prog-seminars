#include <stdio.h>
#include <stddef.h>

void prefix_naive(const char *s, size_t n, size_t *pi)
{
    for (size_t idx_end = 0; idx_end < n; idx_end++)
    {
        pi[idx_end] = 0;

        for (size_t len = idx_end; len > 0; len--)
        {
            int is_equal = 1;

            for (size_t idx = 0; idx < len; idx++)
            {
                if (s[idx] != s[idx_end - len + 1 + idx])
                {
                    is_equal = 0;
                    break;
                }
            }
            if (is_equal)
            {
                pi[idx_end] = len;
                break;
            }
        }
    }
}

void print_array(const size_t *arr, size_t size)
{
    for (size_t idx = 0; idx < size; idx++)
    {
        printf("%zu ", arr[idx]);
    }

    printf("\n");
}

int main(void)
{
    size_t arr_res[10];

    prefix_naive("abacaba", 7, arr_res);
    print_array(arr_res, 7);

    prefix_naive("aaaa", 4, arr_res);
    print_array(arr_res, 4);

    prefix_naive("", 0, arr_res);
    print_array(arr_res, 0);

    return 0;
}