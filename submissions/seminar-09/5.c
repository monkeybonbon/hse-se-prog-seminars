#include <stdio.h>

size_t count_borders(const size_t *pi, size_t n) {
    if (n == 0) return 0;
    size_t cnt = 0, k = pi[n - 1];
    while (k > 0) {
        cnt++;
        k = pi[k - 1];
    }
    return cnt;
}

int main(void) {
    size_t pi[] = {0, 1, 2, 3};
    printf("%zu\n", count_borders(pi, 4));
    return 0;
}
