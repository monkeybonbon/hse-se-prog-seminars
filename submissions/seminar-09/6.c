#include <stdio.h>
#include <string.h>

void prefix_naive(const char *s, size_t n, size_t *pi) {
    if (n == 0) return;
    pi[0] = 0;
    for (int i = 1; i < n; i++) {
        pi[i] = 0;
        for (int j = i - 1; j >= 0; j--) {
            int f = 1;
            for (int l = 0; l < j + 1; l++) {
                if (s[i - l] != s[j - l]) {
                    f = 0;
                    break;
                }
            }
            if (f == 1) {
                pi[i] = j + 1;
                break;
            }
        }   
    }
}

int main(void) {
    size_t n;
    scanf("%zu", &n);

    if (n == 0) return 0;

    char s[n + 1];
    scanf("%s", s);

    size_t pi[n];
    prefix_naive(s, n, pi);

    for (int i = 0; i < n; i++) {
        printf("%zu ", pi[i]);
    }
    
    return 0;
}