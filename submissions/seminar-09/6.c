#include "stdio.h"

void prefix_naive(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; ++i) {
        pi[i] = 0;
        for (size_t ln = i; ln > 0; --ln) {
            int fl = 1;
            for (int j = 0; j < ln; ++j) {
                fl &= s[i - ln + j + 1] == s[j];
            }
            if (fl) {
                pi[i] = ln;
                break;
            }
        }
    }
}

int main(void) {
    char s1[] = "abacaba";
    size_t p1[7] = {0};
    prefix_naive(s1, 7, p1);
    for (int i = 0; i < sizeof(p1) / sizeof(size_t); ++i) {
        printf("%zu ", p1[i]);
    }
    printf("\n");
}