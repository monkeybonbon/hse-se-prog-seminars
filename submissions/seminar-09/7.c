#include <stdio.h>
#include <string.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) return;
    pi[0] = 0;
    for (size_t i = 1; i < n; i++) {
        size_t k = pi[i - 1];
        while (k > 0 && s[k] != s[i]) {
            k = pi[k - 1];
        }
        if (s[i] == s[k]) {
            ++k;
        }
        pi[i] = k;
    }
}

int main(void) {
    size_t n;
    scanf("%d", &n);
    if (n == 0) return 0;
    char s[n + 1];
    scanf("%s", &s);
    size_t pi[n];
    prefix_function(s, n, pi);
    for (int i = 0; i < n; i++) {
        printf("%zu ", pi[i]);
    }
    return 0;
}