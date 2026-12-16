#include <stdio.h>

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out) {
    if (n == 0) return 0;
    size_t cnt = 0;
    for (size_t k = pi[n - 1]; k > 0; k = pi[k - 1]) {
        size_t d = n - k;
        if (n % d == 0) out[cnt++] = d;
    }
    return cnt;
}

int main(void) {
    size_t pi[] = {0, 0, 1, 2, 3, 4, 5, 6}, out[8] = {0};
    size_t n = repeated_block_lengths(pi, 8, out);
    for (size_t i = 0; i < n; i++) printf("%zu ", out[i]);
    printf("\n%zu\n", n);
    return 0;
}
