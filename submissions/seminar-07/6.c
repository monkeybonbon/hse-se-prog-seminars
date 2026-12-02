static int total = 0;

int add_to_tolal(int delta){
    total += delta;
    return total;
}

void reset_total(void){
    total = 0;
}