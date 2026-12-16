
#include <stdio.h>
#include <stddef.h>
#include <string.h>

size_t count_matches(const char *text, const char *pattern, size_t *work) {
    size_t n = strlen(text);
    size_t m = strlen(pattern);

    if (m == 0) {
        return 0;
    }

    work[0] = 0;

    for (size_t i = 1; i < m; ++i) {
        size_t k = work[i - 1];

        while (k > 0 && pattern[i] != pattern[k]) {
            k = work[k - 1];
        }

        if (pattern[i] == pattern[k]) {
            ++k;
        }

        work[i] = k;
    }

    size_t count = 0;
    size_t k = 0;

    for (size_t i = 0; i < n; ++i) {
        while (k > 0 && text[i] != pattern[k]) {
            k = work[k - 1];
        }

        if (text[i] == pattern[k]) {
            ++k;
        }

        if (k == m) {
            ++count;
            k = work[k - 1];
        }
    }

    return count;
}

int main(void) {
    size_t work[10];

    printf("%zu\n", count_matches("aaaa", "aa", work));
    printf("%zu\n", count_matches("ababa", "aba", work));
    printf("%zu\n", count_matches("banana", "na", work));
    printf("%zu\n", count_matches("abc", "xy", work));
    printf("%zu\n", count_matches("", "a", work));
    printf("%zu\n", count_matches("abc", "", work));

    return 0;
}
