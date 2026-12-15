#include <stdio.h>

void prefix_counts(const size_t *pi, size_t n, size_t *counts) {
    if (n == 0) {
        return;
    }
    for (size_t i = 0; i < n; ++i) {
        counts[i] = 1;
    }

    for (size_t i = n - 1; i > 0; --i) {
        if (pi[i] > 0) {
            counts[pi[i] - 1] += counts[i];
        }
    }
}

int main(void) {
    size_t pi[] = {0, 0, 1, 2, 3};
    size_t n = 5;
    size_t counts[5];

    prefix_counts(pi, n, counts);

    for (size_t i = 0; i < n; ++i) {
        printf("%zu ", counts[i]);
    }

    return 0;
}