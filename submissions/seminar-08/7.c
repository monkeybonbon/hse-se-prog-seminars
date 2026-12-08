void uppercase(char *s){
    int i=0;
    while (s[i]!='\0'){
        if (s[i]<='z'&& s[i]>='a') s[i]=toupper(s[i]);
    i+=1;
    }
}