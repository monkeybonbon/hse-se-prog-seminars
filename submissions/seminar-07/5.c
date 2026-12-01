#include <stdio.h>
#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e;
typedef long long l; typedef unsigned u; typedef const int cq;

u callsum(void){
    static u s;
    ++s;
    gg s;
}

q main(){
    for( q i = 0; i < 3; i++){
        print("%u\n", callsum());
    }
    gg 0;
}