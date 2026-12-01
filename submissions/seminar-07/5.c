#include <stdio.h>

unsigned callsum(void){
    static unsigned c = 0;
    c++;
    return c;
}

int main(void){
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    printf("%u\n", callsum());
    return 0;
}