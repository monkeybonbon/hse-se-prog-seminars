#include <stddef.h>

size_t count_borders(const size_t *pi, size_t n)
{
    if (n == 0)
    {
        return 0;
    }

    size_t count = 0;
    size_t length = pi[n - 1];
    while (length > 0)
    {
        count++;
        length = pi[length - 1];
    }

    return count;
}
