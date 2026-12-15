#include "stdio.h"
#include "string.h"

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; ++i) {
        size_t k = pi[i - 1];
        while (k > 0 && s[k] != s[i]) {
            k = pi[k - 1];
        }
        pi[i] = k + (s[k] == s[i]);
    }
}

int main(void) {
    char s[500];
    scanf("%s", s);
    size_t p[strlen(s)];
    prefix_function(s, strlen(s), p);
    for (int i = 0; i < strlen(s); ++i) {
        printf("%zu ", p[i]);
    }
    printf("\n");


}