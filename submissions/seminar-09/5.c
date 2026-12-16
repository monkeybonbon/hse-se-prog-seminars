#include <stdio.h>
#include <string.h>

void prefix_function(const char *s, size_t n, int *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; ++i) {
        size_t k = pi[i - 1];

        printf("%d ", k);
        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
            printf("%d ", k);
        }
        if (s[i] == s[k]) {
            ++k;
        }
        pi[i] = k;
        printf("\n");
    }
}

size_t count_borders(const size_t *pi, size_t n) {
    int ans = 0;
    for (int i = 1; i < n; i++) {
        ans += (pi[i] == i);
    }
    return ans;
}

int main(void) {
    size_t pi[20] = {0, 1, 2, 1};
    printf("%d", (int) count_borders(pi, 4));
}














