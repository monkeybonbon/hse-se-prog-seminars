#include <stdio.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    for (size_t i = 0; i < n; i++) {
        pi[i] = 0;

        for (size_t k = i; k > 0; k--) {
            size_t j = 0;
            while (j < k && s[j] == s[i - k + 1 + j]) {
                j++;
            }
            if (j == k) {
                pi[i] = k;
                break;
            }
        }
    }
}

int main(void) {
    int n;
    scanf("%d", &n);

    size_t pi[n];
    char s[n + 1];
    scanf("%s", s);
    prefix_naive(s, n, pi);

    for (int i = 0; i < n; i++) {
        printf("%zu ", pi[i]);
    }
    printf("\n");

    return 0;
}