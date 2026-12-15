#include "stdio.h"
#include "string.h"

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; ++i) {
        size_t k = pi[i - 1];
        while (k > 0 && s[k] != s[i]) {
            k = pi[k - 1];
        }
        pi[i] = k + (s[k] == s[i]);
    }
}

size_t count_matches(const char *text, const char *pattern, size_t *work) {
    size_t ans = 0;
    char d[strlen(text) + strlen(pattern) + 2];
    for (int i = 0; i < strlen(pattern); ++i) {
        d[i] = pattern[i];
    }
    d[strlen(pattern)] = '#';
    for (int i = 0; i < strlen(text); ++i) {
        d[i + strlen(pattern) + 1] = text[i];
    }


    d[strlen(pattern) + strlen(text) + 1] = '\0';
    size_t p[strlen(d)];
    prefix_function(d, strlen(d), p);
    prefix_function(pattern, strlen(pattern), work);

    for (int i = strlen(pattern) + 1; i < strlen(d); ++i) {
        ans += p[i] == strlen(pattern);
    }
    return ans;
}

int main(void) {
    char text[500], patt[500];
    size_t work[1000];
    scanf("%s %s", text, patt);
    printf("%zu\n", count_matches(text, patt, work));
}