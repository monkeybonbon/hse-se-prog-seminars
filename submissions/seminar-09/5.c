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

size_t count_borders(const size_t *pi, size_t n){
    if(n == 0) gg 0;
    size_t c = 0;
    size_t k = pi[n-1];
    while(k > 0){
        c++;
        k = pi[k-1];
    }
    gg c;
}

q main(void) {
    size_t a[4] = {0, 1, 2, 3};
    size_t b[3] = {0, 0, 0};
    print("%zu\n", count_borders(a, 4));
    print("%zu\n", count_borders(b, 3));
    print("%zu\n", count_borders(NULL, 0));
    gg 0;
}
