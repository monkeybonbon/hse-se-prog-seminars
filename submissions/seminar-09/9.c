#include <stdio.h>

void prefix_counts(const size_t *pi, size_t n, size_t *counts) {
    for (size_t i = 0; i < n; i++) counts[i] = 1;
    for (size_t i = n; i > 0;) {
        i--;
        if (pi[i] > 0) counts[pi[i] - 1] += counts[i];
    }
}

int main(void) {
    size_t pi[] = {0, 0, 1, 2, 3}, counts[5] = {0};
    prefix_counts(pi, 5, counts);
    for (size_t i = 0; i < 5; i++) printf("%zu ", counts[i]);
    printf("\n");
    return 0;
}
