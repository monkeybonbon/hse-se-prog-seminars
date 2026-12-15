#include <stddef.h>

void prefix_naive(const char *s, size_t n, size_t *pi){

    for (size_t i = 0; i < n; i++){
        pi[i] = 0;
        size_t len = i;
        while (len > 0){
            size_t j = 0;

            while (j < len && s[j] == s[i - len + 1 + j]){
                j++;
            }
            if (j == len){
                pi[i] = len;
                break;
            }

            len --;
        }
    }
}