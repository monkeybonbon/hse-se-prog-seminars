#include <stdio.h>
#include <string.h>

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out) {
    if (out == NULL || pi == NULL || n == 0) {
        return 0;
    }

    size_t c = 0;
    size_t k = pi[n - 1];
    while (k != 0) {
        size_t period = n - k; // k < n
        if (n % period == 0) {
            out[c] = period;
            ++c;
        }
        k = pi[k - 1];
    }
    return c;
}

int main(void) {
    return 0;
}
