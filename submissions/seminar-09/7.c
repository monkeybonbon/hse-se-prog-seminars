#include <stdio.h>
#include <stddef.h>

void prefix_function(const char *s, size_t n, size_t *pi)
{
    if (n == 0)
    {
        return;
    }

    pi[0] = 0;
    for (size_t idx = 1; idx < n; ++idx)
    {
        size_t k = pi[idx - 1];

        while (k > 0 && s[idx] != s[k])
        {
            k = pi[k - 1];
        }
        if (s[idx] == s[k])
        {
            ++k;
        }

        pi[idx] = k;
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

    prefix_function("aabaaa", 6, arr_res);
    print_array(arr_res, 6);

    prefix_function("abcd", 4, arr_res);
    print_array(arr_res, 4);

    prefix_function("a", 1, arr_res);
    print_array(arr_res, 1);

    prefix_function("", 0, arr_res);
    print_array(arr_res, 0);

    return 0;
}