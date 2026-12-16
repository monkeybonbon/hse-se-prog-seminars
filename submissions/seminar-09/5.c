#include <stddef.h>
#include <stdio.h>

size_t count_borders(const size_t *pi, size_t n) {
    if (n == 0 || pi == NULL) {
        return 0;
    }
    size_t c = 0;
    size_t k = n - 1;
    while (pi[k] != 0) {
        k = pi[k] - 1;
        ++c;
    }
    return c;
}

int main(void) {
    return 0;
}
