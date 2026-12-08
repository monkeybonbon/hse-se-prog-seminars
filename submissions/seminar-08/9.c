#include <stdio.h>
int sd(int st){
    int r = 1;
    while (st > 0){
        r *= 2;
        st--;
    }
    return r;
}

int parse_binary(const char *s, unsigned *out){
    if (s[0] == '\0'){
        return 0;
    }
    int i = 0, r = 0;
    while(s[i] != '\0'){
        if (s[i] == '0' || s[i] == '1'){
            i++;
        }
        else{
            return 0;
        }
    }
    for (int j = 0; j < i; j++){
        if (s[j] == '1'){
            r += sd(i - j - 1);
        }
    }
    *out = r;
    return 1;
}

int main(void){
    char s[] = "1011";
    unsigned r = 0;
    int a = parse_binary(s, &r);
    printf("%d %u\n", a, r);
    char s2[] = "000";
    a = parse_binary(s2, &r);
    printf("%d %u\n", a, r);
    char s3[] = "10a";
    a = parse_binary(s3, &r);
    printf("%d %u\n", a, r);
}