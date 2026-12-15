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

size_t count_matches(const char *text, const char *pattern, size_t *work){
    size_t count = 0;
    size_t m = strlen(pattern);
    size_t n = strlen(text);
    if (m==0 || n==0) return 0;
    size_t k = 0;
    prefix_function(pattern, m, work);
    for (size_t i = 0; i<n; i++){
        while (k>0 && pattern[k]!=text[i]){
            k = work[k-1];
        }
        if(pattern[k]==text[i]){
            k++;
        }
        if (k==m){
            count++;
            k = work[m-1];

        }
    }
    return count;
}

int main(void){ 
    char text[512];
    char pattern[512];
    size_t work[512];
    scanf("%s %s", text, pattern);
    printf("%zu \n", count_matches(text, pattern, work));

    
    
    return 0;
}
