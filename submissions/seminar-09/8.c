#include <stddef.h>

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out)
{
    if (n == 0)
    {
        return 0;
    }

    size_t count = 0;
    size_t border = pi[n - 1];
    while (border > 0)
    {
        size_t length = n - border;
        if (n % length == 0)
        {
            out[count] = length;
            count++;
        }

        border = pi[border - 1];
    }

    return count;
}
