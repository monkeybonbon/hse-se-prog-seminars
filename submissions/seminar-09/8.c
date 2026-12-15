#include <stdio.h>

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out) {
    if (n == 0) {
        return 0;
    }

    size_t count = 0;
    size_t b = pi[n - 1];

    while (b > 0) {
        size_t len = n - b;
        if (n % len == 0) {
            out[count++] = len;
        }
        b = pi[b - 1];
    }

    return count;
}

int main(void) {
    int n;
    scanf("%d", &n);

    size_t pi[n];
    for (int i = 0; i < n; i++) {
        scanf("%zu", &pi[i]);
    }

    size_t out[n];

    for (size_t i = 0; i < repeated_block_lengths(pi, n, out); i++) {
        printf("%zu ", out[i]);
    }
    printf("\n");

    return 0;
}