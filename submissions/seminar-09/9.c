#include <stddef.h>

void prefix_counts(const size_t *pi, size_t n, size_t *counts)
{
    for (size_t i = 0; i < n; i++)
    {
        counts[i] = 1;
    }

    for (size_t length = n; length > 0; length--)
    {
        size_t border = pi[length - 1];
        if (border > 0)
        {
            counts[border - 1] += counts[length - 1];
        }
    }
}
