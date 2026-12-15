#include <stdio.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; i++) {
        size_t j = pi[i - 1];
        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }
        if (s[i] == s[j]) {
            j++;
        }
        pi[i] = j;
    }
}

int main(void) {
    int n;
    scanf("%d", &n);

    size_t pi[n];
    char s[n + 1];
    scanf("%s", s);
    prefix_function(s, n, pi);

    for (int i = 0; i < n; i++) {
        printf("%zu ", pi[i]);
    }
    printf("\n");

    return 0;
}