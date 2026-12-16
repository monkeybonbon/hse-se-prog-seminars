#include <stddef.h>

void prefix_function(const char *s, size_t n, size_t *pi)
{
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; i++) {
        size_t k = pi[i - 1];

        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
        }
        if (s[i] == s[k]) {
            k++;
        }
        pi[i] = k;
    }
}