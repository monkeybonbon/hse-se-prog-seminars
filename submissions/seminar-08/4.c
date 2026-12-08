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

size_t my_strlen(const char *s){
    size_t c = 0;
    while(s[c] != '\0'){
        c++;
    }
    return c;
}

q main(void) {
    e s[5] = "123";
    print("%zu\n", my_strlen(s));
    gg 0;
}