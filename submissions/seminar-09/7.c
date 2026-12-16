#include <stddef.h>
#include <stdio.h>
#include <string.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;

    for (size_t i = 1; i < n; ++i) {
        size_t j = pi[i - 1];

        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }

        if (s[i] == s[j]) {
            ++j;
        }

        pi[i] = j;
    }
}

int main(void) {
    const char *tests[] = {"aabaaa", "abcd", "a", ""};
    size_t pi[16];

    for (size_t t = 0; t < 4; ++t) {
        size_t n = strlen(tests[t]);
        prefix_function(tests[t], n, pi);

        printf("\"%s\" -> [", tests[t]);
        for (size_t i = 0; i < n; ++i) {
            printf("%zu%s", pi[i], (i + 1 < n) ? ", " : "");
        }
        printf("]\n");
    }

    return 0;
}
