#include <stdio.h>

unsigned callsum(void){
    static unsigned count = 0;
    ++count;
    return count;
}

int main(void){

    return 0;
}