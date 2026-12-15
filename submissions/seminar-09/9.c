#include <stdio.h>

#include <stddef.h>

void prefix_counts(const size_t *pi, size_t n, size_t *counts) {
    if (n == 0) {
        return;
    }

    for (size_t i = 0; i < n; i++) {
        counts[i] = 1;
    }

    for (size_t k = n; k > 0; k--) {
        size_t prev = pi[k - 1];
        if (prev > 0) {
            counts[prev - 1] += counts[k - 1];
        }
    }
}

int main(void) {
    int n;
    scanf("%d", &n);

    size_t pi[n];
    for (int i = 0; i < n; i++) {
        scanf("%zu", &pi[i]);
    }

    size_t counts[n];
    prefix_counts(pi, n, counts);

    for (int i = 0; i < n; i++) {
        printf("%zu ", counts[i]);
    }
    printf("\n");

    return 0;
}