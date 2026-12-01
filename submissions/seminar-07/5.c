#include <stdio.h>
unsigned callsum(void){
    static unsigned n;
    ++n;
    return n;
}

int main(void){
    printf("%u\n",callsum());
    printf("%u\n",callsum());
    printf("%u\n",callsum());
    return 0;
}