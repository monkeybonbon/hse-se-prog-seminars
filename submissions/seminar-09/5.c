
#include <stdio.h>
#include <stddef.h>
#include <string.h>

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

int main(void) {
    const char *s = "aabaaab";
    size_t n = strlen(s);
    size_t pi[n];

    prefix_function(s, n, pi);

    for (size_t i = 0; i < n; ++i) {
        printf("%zu ", pi[i]);
    }

    printf("\n");

    return 0;
}
