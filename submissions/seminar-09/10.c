#include <stdio.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; ++i) {
        size_t k = pi[i - 1];

        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
        }
        if (s[i] == s[k]) {
            ++k;
        }
        pi[i] = k;
    }
}

size_t count_matches(const char *text, const char *pattern, size_t *work) {
    size_t m = 0;
    while (pattern[m] != '\0') {
        ++m;
    }
    if (m == 0) {
        return 0;
    }

    prefix_function(pattern, m, work);

    size_t ans = 0;
    size_t k = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        while (k > 0 && text[i] != pattern[k]) {
            k = work[k - 1];
        }
        if (text[i] == pattern[k]) {
            ++k;
        }
        if (k == m) {
            ++ans;
            k = work[k - 1];
        }
    }

    return ans;
}

int main(void) {
    const char *text = "aaaa";
    const char *pattern = "aa";
    size_t work[2];

    printf("%zu ", count_matches(text, pattern, work));

    return 0;
}