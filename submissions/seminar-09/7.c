#include <stdio.h>

void prefix_function(const char *s, size_t n, size_t *pi)
{
    if (n == 0)
        return;

    pi[0] = 0;
    for (int i = 1; i < n; ++i)
    {
        int k = pi[i - 1];

        while (k > 0 && s[i] != s[k])
            k = pi[k - 1];
        k += s[i] == s[k];
        pi[i] = k;
    }
}