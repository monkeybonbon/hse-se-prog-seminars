#include "stdio.h"


size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out) {
    size_t cnt0 = 0;
    for (size_t i = 0; i < n; ++i) {
        if (pi[i] != 0 && pi[i] != pi[i - 1] + 1) {
            return 0;
        } else if (pi[i] == 0) {
            cnt0++;
        }
    }
    size_t cnt = 0;
    for (size_t j = cnt0; j < n; j += cnt0) {
        if (n % j == 0) {
            out[cnt++] = j;
        }
    }
    return cnt;
}

int main(void) {
    size_t p[] = {0, 0, 0, 1, 2, 3, 4, 5, 6};
    size_t n = 9;
    size_t out[100];
    size_t f = repeated_block_lengths(p, n, out);
    for (int i = 0; i < f; ++i) {
        printf("%zu ", out[i]);
    }
    printf("\n");
}