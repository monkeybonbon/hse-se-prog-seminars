#include "stdio.h"

size_t count_borders(const size_t *pi, size_t n) {
    size_t k = pi[n - 1];
    size_t ans = 0;

    while (k > 0) {
        ans++;
        k = pi[k - 1];
    }
    return ans;
}

int main(void) {
    size_t p1[] = {0,1,2,3};
    printf("%zu\n", count_borders(p1, 4));
    size_t p2[] = {0,0,0};
    printf("%zu\n", count_borders(p2, 3));
    size_t p3[] = {};
    printf("%zu\n", count_borders(p3, 0));
}