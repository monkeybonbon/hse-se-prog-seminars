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

int append_bang(char *s, size_t capacity){
    size_t n = strlen(s);
    if(n + 2 <= capacity){
        s[n] = '!';
        s[n+1] = '\0';
        return 1;
    }
    return 0;
}

q main(void) {
    e s[20] = "123qwe 123 qwe 9";
    printf("%d\n", append_bang(s, 20));
    puts(s);
    gg 0;
}