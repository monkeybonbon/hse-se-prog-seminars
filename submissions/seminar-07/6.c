#include <stdio.h>

static int a; 

int add_to_total(int delta){
    a = a+delta;
    return a;

}
void reset_total(void){
    a = 0;
}