#include <stdio.h>
#include <stdlib.h>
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

size_t count_matches(const char *text, const char *pattern, size_t *work) {
    size_t m = strlen(pattern);
    if (m == 0) {
        return 0;
    }

    size_t n = strlen(text);
    if (n < m) {
        return 0;
    }

    prefix_function(pattern, m, work);

    size_t count = 0;
    size_t j = 0;

    for (size_t i = 0; i < n; ++i) {
        while (j > 0 && text[i] != pattern[j]) {
            j = work[j - 1];
        }
        if (text[i] == pattern[j]) {
            ++j;
        }
        if (j == m) {
            ++count;
            j = work[j - 1];
        }
    }

    return count;
}

int main(void) {
    char text[1000];
    char pattern[1000];

    scanf("%999s", text);
    scanf("%999s", pattern);

    size_t m = strlen(pattern);
    size_t *work = malloc(m * sizeof(size_t));

    printf("%zu\n", count_matches(text, pattern, work));

    free(work);
    return 0;
}
