#include <stddef.h>
#include <stdio.h>
#include <stdarg.h>
#include <limits.h>
#include <string.h>

#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e; typedef void v;
typedef long long l; typedef unsigned u; typedef const int cq;

void prefix_naive(const char *s, size_t n, size_t *pi){
    for(size_t i = 0; i < n; i++){
        pi[i] = 0;
        for(size_t k = i; k > 0; k--){
            size_t j = 0;
            while(j < k && s[j] == s[i+1-k+j]) j++;
            if(j == k){
                pi[i] = k;
                break;
            }
        }
    }
}

q main(void) {
    e s[20] = "abacaba";
    size_t pi[20];
    size_t n = strlen(s);
    prefix_naive(s, n, pi);
    for(size_t i = 0; i < n; i++){
        print("%zu ", pi[i]);
    }
    print("\n");
    gg 0;
}
