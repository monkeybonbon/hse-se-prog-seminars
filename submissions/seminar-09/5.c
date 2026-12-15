#include <stdio.h>
#include <string.h>

void prefix(const char *s, size_t n, size_t *pi) {
    if (n == 0) return;
    pi[0] = 0;
    for (int i = 1; i < n; i++) {
        int k = pi[i - 1];

        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
        }
        if (s[i] == s[k]) {
            ++k;
        }
        pi[i] = k;
    }
}

size_t count_borders(const size_t *pi, size_t n) {
    if (n == 0 || pi[n - 1] == 0) return 0;
    int counter = 0;
    int k = pi[n - 1];
    while (k != 0) {
        k = pi[k - 1];
        counter += 1;
    }
    return counter;
}
int main(void) {
    size_t n;
    scanf("%zu", &n);

    char s[1000];
    scanf("%999s", s);

    size_t pi[n];
    prefix(s, n, pi);

    size_t r = count_borders(pi, n);
    printf("%zu", r);

    return 0;
}
