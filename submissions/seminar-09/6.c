
#include <stdio.h>
#include <stddef.h>
#include <string.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    for (size_t i = 0; i < n; ++i) {
        pi[i] = 0;

        for (size_t k = 1; k <= i; ++k) {
            size_t j = 0;

            while (j < k && s[j] == s[i - k + 1 + j]) {
                ++j;
            }

            if (j == k) {
                pi[i] = k;
            }
        }
    }
}

int main(void) {
    const char *s = "abacaba";
    size_t n = strlen(s);
    size_t pi[n];

    prefix_naive(s, n, pi);

    for (size_t i = 0; i < n; ++i) {
        printf("%zu ", pi[i]);
    }

    printf("\n");

    return 0;
}
