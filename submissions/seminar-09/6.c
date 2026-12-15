#include <stdio.h>
#include <string.h>
void prefix_naive(const char *s, size_t n, size_t *pi){
    if (n==0){return;}
    pi[0] = 0;
    for (size_t k = 1; k<n; k++){
        pi[k] = 0;
        for (size_t i = k; i>0; i--){
            int flag = 1;
            for (size_t j = 0; j<i;j++){
                if (s[j]!=s[k-i+1+j]){
                    flag = 0;
                    break;
                }
            }
            if (flag){
                pi[k] = i;
                break;
            }
        }
        
    }

}

int main(void){
    char s[512];
    size_t pi[512];
    scanf("%s", s);
    size_t n = strlen(s);
    prefix_naive(s,n,pi);
    for (int i = 0; i<n; i++){
        printf("%zu ", pi[i]);
    }
    printf("\n");
    return 0;
}
