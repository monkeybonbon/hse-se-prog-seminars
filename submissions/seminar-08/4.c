size_t my_strlen(const char *s){
    size_t l=0;
    while (s[l]!='\0'){
        l+=1;
    }
    return l;
}