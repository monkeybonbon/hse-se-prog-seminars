#include <stdio.h>

void prefix_naive(const char *s, size_t n, size_t *pi)
{
    for (int i = 0; i < n; ++i) {
        pi[i] = 0;

        for (int len = i; len > 0; --len) {
            int start = i + 1 - len;
            int j = 0;

            while (j < len && s[j] == s[start + j]) ++j;

            if (j == len) {
                pi[i] = len;
                break;
            }
        }
    }
}