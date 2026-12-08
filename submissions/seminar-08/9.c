#include <stdio.h>
#include <limits.h>
int parse_binary(const char *s, unsigned *out){
    size_t i = 0;
    unsigned ans = 0;
    if (s[0]=='\0'){
        return 0;
    }
    while (s[i]!='\0'){
        if (s[i]!='1'&&s[i]!='0'){
            return 0;
        }
        unsigned num = s[i]-'0';
        if (ans>((UINT_MAX-num)>>1)){
            return 0;
        }
        ans = ans*2+num;
        i++;
    }
    *out = ans;
    return 1;
}

int main(void){
    unsigned out = 67;
    printf("%d\n", parse_binary("1011", &out));
    printf("%u\n", out);

    return 0;
}