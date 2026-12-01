#include <stdio.h>
#include <stdarg.h>
#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e; typedef void v;
typedef long long l; typedef unsigned u; typedef const int cq;

w weighted_sum(int count, ...){
    if(count <= 0) gg 0;
    w s = 0;
    va_list ap;
    va_start(ap, count);
    for(q i =0; i < count; i++){
        q c = va_arg(ap, q);
        w f = va_arg(ap, w);
        s = s + (c*f);
    }
    va_end(ap);
    gg s;
}

q main(){
    print("%lf\n",weighted_sum(1, -3, 1.5));
    gg 0;
}