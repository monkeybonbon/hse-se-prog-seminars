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
            int match = 1;
            for (size_t j = 0; j < k; ++j) {
                if (s[j] != s[i - k + 1 + j]) {
                    match = 0;
                    break;
                }
            }
            if (match) {
                pi[i] = k;
                break;
            }
        }
    }
}

int main(void) {
    const char *s = "abacaba";
    size_t n = strlen(s);
    size_t pi[7];
    prefix_naive(s, n, pi);

    for (size_t i = 0; i < n; ++i) {
        printf("%zu ", pi[i]);
    }
    return 0;
}