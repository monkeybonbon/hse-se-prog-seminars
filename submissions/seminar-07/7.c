#include <stdio.h>
#include <stdarg.h>
#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e; typedef void v;
typedef long long l; typedef unsigned u; typedef const int cq;

q sum(int count, ...){
    if(count <= 0) gg 0;
    q s = 0;
    va_list ap;
    va_start(ap, count);
    for(q i =0; i < count; i++){
        s = s + va_arg(ap, int);
    }
    va_end(ap);
    gg s;
}

q main(){
    print("%d\n", sum(1, -8));
    gg 0;
}