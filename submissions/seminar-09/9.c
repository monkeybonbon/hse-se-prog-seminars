#include <stdio.h>
#include <string.h>

void prefix_counts(const size_t *pi, size_t n, size_t *counts) {
    if (n == 0) return;
    for (size_t i = 0; i < n; i++) {
        counts[i] = 1;
    }
    for (size_t k = n; k > 0; k--) {
        size_t p = pi[k - 1];
        if (p > 0) {
            counts[p - 1] += counts[k - 1];
        }
    }
}

void prefix_function(const char *s, size_t n, size_t *pi){
    if (n==0){return;}
    pi[0] = 0;

    for (size_t i = 1; i<n;i++){
        size_t k = pi[i-1];
        while (s[k]!=s[i] && k>0){
            k = pi[k-1];
        }
        if (s[k]==s[i]){
            k++;
        }
        pi[i] = k;
    }
}

int main(void){
    char s[512];
    size_t pi[512];
    size_t counts[512];
    scanf("%s", s);
    size_t n = strlen(s);
    prefix_function(s, n, pi);
    prefix_counts(pi, n, counts);

    for (size_t i = 0; i < n; i++) {
        printf("%zu ", counts[i]);
    }
    printf("\n");
    
    
    return 0;
}
