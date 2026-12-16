#include <stddef.h>
#include <stdio.h>
#include <string.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;

    for (size_t i = 1; i < n; ++i) {
        pi[i] = 0;

        for (size_t k = i; k > 0; --k) {
            size_t j = 0;
            while (j < k && s[j] == s[i - k + 1 + j]) {
                ++j;
            }

            if (j == k) {
                pi[i] = k;
                break;
            }
        }
    }
}

int main(void) {
    const char *tests[] = {"abacaba", "aaaa", ""};
    size_t pi[16];

    for (size_t t = 0; t < 3; ++t) {
        size_t n = strlen(tests[t]);
        prefix_naive(tests[t], n, pi);

        printf("\"%s\" -> [", tests[t]);
        for (size_t i = 0; i < n; ++i) {
            printf("%zu%s", pi[i], (i + 1 < n) ? ", " : "");
        }
        printf("]\n");
    }

    return 0;
}
