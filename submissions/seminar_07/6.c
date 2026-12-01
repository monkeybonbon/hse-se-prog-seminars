static int itog = 0;

int add_to_total(int delta){
    itog += delta;
    return itog;
}

void reset_total(void){
    itog = 0;
}
