#include <stdio.h>
#include <stdarg.h>
#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e; typedef void v;
typedef long long l; typedef unsigned u; typedef const int cq;

q count_in_range(int low, int high, int count, ...){
    if(count <= 0) gg 0;
    q s = 0;
    va_list ap;
    va_start(ap, count);
    for(q i =0; i < count; i++){
        q c = va_arg(ap, int);
        if(c >= low && c <= high)
            s = s+1;
    }
    va_end(ap);
    gg s;
}

q main(){
    print("%d\n", count_in_range(4, 4, 3, 4, 0, 4));
    gg 0;
}