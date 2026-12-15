#include <stdio.h>
#include <string.h>
size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out){
    if (n == 0) return 0;
    size_t count = 0; 
    size_t b = pi[n-1];  
    while (b>0){
        size_t p = n-b;
        if (n%p == 0){
            out[count] = p;
            count++;
        }
        b = pi[b-1];
    }
    return count;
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
    size_t out[512];
    scanf("%s", s);
    size_t n = strlen(s);
    prefix_function(s, n, pi);
    for (int i = 0; i<n; i++){
        printf("%zu ", pi[i]);
    }
    printf("\n");
    size_t count = repeated_block_lengths(pi, n, out);
    printf("%zu \n", count);
    for (size_t i = 0; i < count; i++) {
        printf("%zu ", out[i]);
    }
    printf("\n");
    return 0;
}
