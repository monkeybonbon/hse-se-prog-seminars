#include <stddef.h>
#include <stdio.h>

void prefix_counts(const size_t *pi, size_t n, size_t *counts) {
    if (n == 0) {
        return;
    }

    for (size_t i = 0; i < n; ++i) {
        counts[i] = 0;
    }

    for (size_t i = 0; i < n; ++i) {
        if (pi[i] > 0) {
            counts[pi[i] - 1]++;
        }
    }

    for (size_t k = n; k > 1; --k) {
        if (pi[k - 1] > 0) {
            counts[pi[k - 1] - 1] += counts[k - 1];
        }
    }

    for (size_t i = 0; i < n; ++i) {
        counts[i]++;
    }
}

int main(void) {
    size_t pi1[] = {0, 0, 1, 2, 3};
    size_t counts1[5];
    prefix_counts(pi1, 5, counts1);

    printf("\"ababa\": [");
    for (size_t i = 0; i < 5; ++i) {
        printf("%zu%s", counts1[i], i + 1 < 5 ? ", " : "");
    }
    printf("]\n");

    size_t pi2[] = {0, 1, 2, 3};
    size_t counts2[4];
    prefix_counts(pi2, 4, counts2);

    printf("\"aaaa\":  [");
    for (size_t i = 0; i < 4; ++i) {
        printf("%zu%s", counts2[i], i + 1 < 4 ? ", " : "");
    }
    printf("]\n");

    prefix_counts(NULL, 0, NULL);
    printf("\"\":      []\n");

    return 0;
}
