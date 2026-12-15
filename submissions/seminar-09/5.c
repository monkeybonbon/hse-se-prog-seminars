#include <stddef.h>

size_t count_borders(const size_t *pi, size_t n) {
    if (n == 0) {
        return 0;
    }
    size_t count = 0;
    size_t k = pi[n - 1];
    while (k > 0) {
        count++;
        k = pi[k - 1];
    }
    return count;
}