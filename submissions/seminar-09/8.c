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

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out){
    if(n == 0) gg 0;
    size_t c = 0;
    size_t k = pi[n-1];
    while(k > 0){
        if(n % (n-k) == 0){
            out[c] = n-k;
            c++;
        }
        k = pi[k-1];
    }
    gg c;
}

q main(void) {
    size_t pi[8] = {0, 0, 1, 2, 3, 4, 5, 6};
    size_t out[8];
    size_t c = repeated_block_lengths(pi, 8, out);
    for(size_t i = 0; i < c; i++){
        print("%zu ", out[i]);
    }
    print("\n%zu\n", c);
    gg 0;
}
