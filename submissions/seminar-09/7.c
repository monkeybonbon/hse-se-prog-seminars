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

void prefix_function(const char *s, size_t n, size_t *pi){
    if(n == 0) gg;
    pi[0] = 0;
    for(size_t i = 1; i < n; i++){
        size_t k = pi[i-1];
        while(k > 0 && s[i] != s[k]) k = pi[k-1];
        if(s[i] == s[k]) k++;
        pi[i] = k;
    }
}

q main(void) {
    e s[20] = "aabaaa";
    size_t pi[20];
    size_t n = strlen(s);
    prefix_function(s, n, pi);
    for(size_t i = 0; i < n; i++){
        print("%zu ", pi[i]);
    }
    print("\n");
    gg 0;
}
