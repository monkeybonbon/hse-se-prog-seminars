#include <stdio.h>

static int total = 0;

int add_to_total(int delta) {
    total += delta;
    return total;
}

void reset_total(void) {
    total = 0;
}

int main(void) {
    
}