#include <stdio.h>
#include <string.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    if (s == NULL || pi == NULL || n == 0) {
        return;
    }

    pi[0] = 0;

    for (size_t available_symbols = 1; available_symbols <= n; available_symbols++) {
        for (size_t suff_len = 1; suff_len < available_symbols; suff_len++) {
            int flag = 1;
            for (size_t i = 0; i < suff_len; i++) {
                if (s[i] != s[available_symbols - suff_len + i]) {
                    flag = 0;
                    break;
                }
            }
            if (flag) {
                pi[available_symbols - 1] = suff_len;
            }
        }
    }
}

int main(void) {
    char s[] = "abacaba";
    size_t n = strlen(s);
    size_t pi[100] = {0};
    prefix_naive(s, n, pi);
    for (size_t i = 0; i < n; i++) {
        printf("%zu ", pi[i]);
    }
    printf("\n");

    return 0;
}
