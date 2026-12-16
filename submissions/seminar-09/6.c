#include <stdio.h>
#include <string.h>

void prefix_function(const char *s, size_t n, int *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; ++i) {
        size_t k = pi[i - 1];

        printf("%d ", k);
        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
            printf("%d ", k);
        }
        if (s[i] == s[k]) {
            ++k;
        }
        pi[i] = k;
        printf("\n");
    }
}

bool equal(const char *s, int l1, int r1, int l2, int r2) {
    if (r1 - l1 != r2 - l2) {
        return false;
    }
    for (int i = l1; i < r1; i++) {
        if (s[i] != s[i + l2 - l1]) {
            return false;
        }
    }
    return true;
}

void prefix_naive(const char *s, size_t n, size_t *pi) {
    for (int i = 1; i < n; i++) {
        for (int sz = 0; sz < i; sz++) {
            if (equal(s, 0, sz, i - sz + 1, i + 1)) {
                pi[i] = sz;
            }
        }
    }
}

int main(void) {
    char s[20] = "abacaba";
    size_t n = 7;
    size_t pi[20];

    prefix_naive(s, n, pi);
    for (int i = 0; i < n; i++) {
        printf("%d ", (int) pi[i]);
    }
}














