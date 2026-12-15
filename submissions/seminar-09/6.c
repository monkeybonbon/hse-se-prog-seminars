#include <stdio.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    if (n == 0) return;

    for (size_t l = 0; l < n; l++) {
        pi[l] = 0;
        for (size_t k = l; k >= 1; k--) {
            int match = 1;
            for (size_t i = 0; i < k; i++) {
                if (s[i] != s[l - k + 1 + i]) {
                    match = 0;
                    break;
                }
            }
            if (match) {
                pi[l] = k;
                break;
            }
        }
    }
}


int main(void) {
    
}