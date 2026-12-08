int parse_binary(const char *s, unsigned *out){
    int i=0, ans=0, st=1;
    while (s[i]!='\0'){
        if (s[i]!='0' && s[i]!='1') return 0;
        if (s[i]=='1') ans+=st;
        i+=1;
        st*=2;
    }
    if (ans>UINT_MAX || s[0]=='\0') return 0;
    return ans;
}