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

void uppercase(char *s){
    size_t c = 0;
    while(s[c] != '\0'){
        s[c] = s[c+1];
        c++;
    }
}

q main(void) {
    e s[20] = "123qwe 123 qwe 9";
    drop_first(s);
    puts(s);
    gg 0;
}