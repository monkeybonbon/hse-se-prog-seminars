#include <stdio.h>
#include <string.h>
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
    scanf("%s", s);
    size_t n = strlen(s);
    prefix_function(s, n,pi);
    for (int i = 0; i<n; i++){
        printf("%zu ", pi[i]);
    }
    printf("\n");
    return 0;
}
