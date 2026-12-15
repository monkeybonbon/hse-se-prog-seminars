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

void prefix_counts(const size_t *pi, size_t n, size_t *counts){
    for(size_t i = 0; i < n; i++){
        counts[i] = 0;
    }
    for(size_t i = 0; i < n; i++){
        if(pi[i] > 0) counts[pi[i]-1]++;
    }
    for(size_t len = n; len > 0; len--){
        size_t k = pi[len-1];
        if(k > 0) counts[k-1] += counts[len-1];
    }
    for(size_t i = 0; i < n; i++){
        counts[i]++;
    }
}

q main(void) {
    size_t pi[5] = {0, 0, 1, 2, 3};
    size_t c[5];
    prefix_counts(pi, 5, c);
    for(size_t i = 0; i < 5; i++){
        print("%zu ", c[i]);
    }
    print("\n");
    gg 0;
}
