#include <stdio.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) return;
    size_t k = 0;
    pi[0] = 0;
    for (size_t i = 1; i < n; i++) {
        while (k > 0 && s[i] != s[k]) {
            k = pi[k - 1];
        }
        if (s[i] == s[k]) k++;
        pi[i] = k;
    }
}

int main(void) {
    char s[] = "aabaaa";
    size_t pi[6] = {0};
    prefix_function(s, 6, pi);
    for (size_t i = 0; i < 6; i++) printf("%zu ", pi[i]);
    printf("\n");
    return 0;
}
