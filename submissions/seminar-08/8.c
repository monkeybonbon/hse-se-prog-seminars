int append_bang(char *s, size_t capacity){
    size_t l=0;
    while (s[l]!='\0') l+=1;
    if (capacity-l>=2) {
        s[l]='!';
        s[l+1]='\0';
        return 1;
    }
    return 0;
}