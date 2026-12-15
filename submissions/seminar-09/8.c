#include <stdio.h>

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out) {
    if (n == 0) {
        return 0;
    }
    size_t count = 0;
    size_t len = pi[n - 1];
    while (len > 0) {
        size_t d = n - len;
        if (n % d == 0) {
            out[count] = d;
            count++;
        }
        len = pi[len - 1];
    }
    return count;
}
int main(void) {
    size_t pi[] = {0, 0, 1, 2, 3, 4, 5, 6};
    size_t n = 8;
    size_t out[8];

    size_t cnt = repeated_block_lengths(pi, n, out);

    printf("%zu\n", cnt);
    for (size_t i = 0; i < cnt; ++i) {
        printf("%zu ", out[i]);
    }

    return 0;
}