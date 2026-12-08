size_t count_digits(const char *s){
    size_t c=0;
    int i=0;
    while (s[i]!='\0'){
        if ('0'<=s[i] && s[i]<='9') c+=1;
        i+=1;
    }
}