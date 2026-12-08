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

int parse_binary(const char *s, unsigned *out)  {
    if(s[0] == '\0') return 0;
    unsigned r = 0;
    size_t i = 0;
    while(s[i] != '\0'){
        if(s[i] != '0' && s[i] != '1') return 0;
        unsigned b = s[i] - '0';
        if(r > (UINT_MAX - b) / 2) return 0;
        r = r*2 + b;
        i++;
    }
    *out = r;
    return 1;
}

q main(void) {
    e s[40] = "1011";
    u o = 0;
    printf("%d\n", parse_binary(s, &o));
    print("%u", o);
    gg 0;
}