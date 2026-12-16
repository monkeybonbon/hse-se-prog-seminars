#include <stdio.h>

size_t count_borders(const size_t *pi, size_t n) {
    if (n == 0) {
        return 0;
    }

    size_t c = 0;
    size_t k = pi[n - 1];

    while (k > 0) {
        c++;
        k = pi[k - 1];
    }

    return c;
}


int main(void) {
    const size_t pi1[] = {0, 1, 2, 3};
    printf("%zu ",count_borders(pi1, 4));
    const size_t pi2[] = {0, 0, 0};
    printf("%zu",count_borders(pi2, 3));

    return 0;
}
