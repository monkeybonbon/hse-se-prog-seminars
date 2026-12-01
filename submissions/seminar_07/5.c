
unsigned callsum(void){
    static unsigned k = 0;

    k++;

    return k;
}
