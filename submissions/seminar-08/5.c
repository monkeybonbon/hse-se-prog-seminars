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

size_t count_digits(const char *s){
    size_t c = 0;
    size_t w = 0;
    while(s[c] != '\0'){
        if(s[c] == '1' || s[c] == '2' || s[c] == '3' || s[c] == '4' || s[c] == '5' || s[c] == '6' || s[c] == '7' || s[c] == '8' || s[c] == '9' || s[c] == '0') w++;
        c++;
    }
    return w;
}

q main(void) {
    e s[20] = "123qwe 123 qwe 9";
    print("%zu\n", count_digits(s));
    gg 0;
}