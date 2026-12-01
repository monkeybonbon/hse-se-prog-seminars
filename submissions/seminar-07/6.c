#include <stdio.h>
#define gg return
#define print printf
#define scan scanf
typedef int q; typedef double w; typedef char e; typedef void v;
typedef long long l; typedef unsigned u; typedef const int cq;

static q total = 0;    

q add_to_total(q delta){
    total = total + delta;
    gg total;
}

v reset_total(v){
    total = 0;
}

q main(){
    add_to_total(5);
    print("%d\n", total);
    add_to_total(-2);
    print("%d\n", total);
    reset_total();
    print("%d\n", total);
    add_to_total(4);
    print("%d\n", total);
    gg 0;
}