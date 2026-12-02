unsigned callsum(void){
    static unsigned calls = 0;
    return ++calls;
}