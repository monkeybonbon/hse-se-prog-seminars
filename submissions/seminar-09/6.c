#include <stdio.h>
#include <string.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    for (size_t i = 0; i < n; ++i) {
        pi[i] = 0;
        for (size_t j = 1; j <= i; ++j) {
            if (strncmp(s, s + i - j + 1, j) == 0) pi[i] = j;
        }
    }
}

int main(void) {
    char s[] = "abacaba";
    size_t pi[7] = {0};
    prefix_naive(s, 7, pi);
    for (size_t i = 0; i < 7; i++) printf("%zu ", pi[i]);
    printf("\n");
    return 0;
}
