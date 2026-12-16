#include <stdio.h>
#include <string.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) return;
    size_t k = 0;
    pi[0] = 0;
    for (size_t i = 1; i < n; i++) {
        while (k > 0 && s[i] != s[k]) k = pi[k - 1];
        if (s[i] == s[k]) k++;
        pi[i] = k;
    }
}

size_t count_matches(const char *text, const char *pattern, size_t *work) {
    size_t m = strlen(pattern);
    if (m == 0) return 0;
    prefix_function(pattern, m, work);
    size_t cnt = 0, k = 0;
    for (size_t i = 0; text[i] != '\0'; i++) {
        while (k > 0 && text[i] != pattern[k]) k = work[k - 1];
        if (text[i] == pattern[k]) k++;
        if (k == m) {
            cnt++;
            k = work[k - 1];
        }
    }
    return cnt;
}

int main(void) {
    char text[] = "aaaa", pattern[] = "aa";
    size_t work[2] = {0};
    printf("%zu\n", count_matches(text, pattern, work));
    return 0;
}
