#include <stdio.h>

int itog = 0;

int add_to_total(int delta) {
    itog += delta;
    return itog;
}

void reset_total(void){
    itog = 0;
}

int main(void){
    add_to_total(5);
    add_to_total(-2);
    reset_total();
    add_to_total(4);
}