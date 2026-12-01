#include <stdio.h>
#include <stdarg.h>
#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e; typedef void v;
typedef long long l; typedef unsigned u; typedef const int cq;

q debug_ints(int count, ...){
    q s = 0;
    q c;
    va_list ap;
    va_start(ap, count);
    c = print("[DEBUG]");
    if(c < 0){
        va_end(ap);
        gg c;
    }
    else{
        s = s +c;
    }
    for(q i = 0; i < count; i++){
        c = print(" %d", va_arg(ap, q));
        if(c < 0){
            va_end(ap);
            gg c;
        }
        else{
            s = s +c;
        }
    }
    c = print("\n");
    if(c < 0){
        va_end(ap);
        gg c;
    }
    else{
        s = s +c;
    }
    va_end(ap);
    gg s;
}

q main(){
    print("%d\n", debug_ints(3, 7, -2, 10));
    gg 0;
}