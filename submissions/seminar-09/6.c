#include <stddef.h>

void prefix_naive(const char *s, size_t n, size_t *pi)
{
    for (size_t i = 0; i < n; i++)
    {
        pi[i] = 0;

        for (size_t length = i; length > 0; length--)
        {
            size_t start = i + 1 - length;
            size_t j = 0;
            while (j < length && s[j] == s[start + j])
            {
                j++;
            }

            if (j == length)
            {
                pi[i] = length;
                break;
            }
        }
    }
}
