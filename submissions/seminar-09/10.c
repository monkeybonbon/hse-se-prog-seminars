#include <stddef.h>
#include <stdio.h>
#include <string.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (s == NULL || pi == NULL || n == 0) {
        return;
    }

    pi[0] = 0;

    for (size_t i = 1; i < n; i++) {
        size_t k = pi[i - 1];
        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
        }
        if (s[k] == s[i]) {
            ++k;
        }
        pi[i] = k;
    }
}

size_t count_matches(const char *text, const char *pattern, size_t *work) {
    if (text == NULL || pattern == NULL || work == NULL) {
        return 0;
    }

    size_t m = strlen(pattern);
    if (m == 0) {
        return 0;
    }

    size_t n = strlen(text);
    if (n < m) {
        return 0;
    }

    prefix_function(pattern, m, work);

    size_t c = 0;
    size_t k = 0;

    for (size_t i = 0; i < n; i++) {
        // text[i] - текущий
        // k - длина уже проверенного
        while (k > 0 && text[i] != pattern[k]) {
            k = work[k - 1];
        }
        if (text[i] == pattern[k]) {
            ++k;
        }

        if (k == m) {
            ++c;
            k = work[k - 1];
        }
    }

    return c;
}

int main(void) {
    char s[] = "banana";
    char p[] = "na";
    size_t work[100] = {0};
    size_t res = count_matches(s, p, work);
    printf("%zu\n", res);

    return 0;
}
