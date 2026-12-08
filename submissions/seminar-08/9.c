#include <stdio.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out){
    if (s[0] == '\0'){
        return 0;
    }
    unsigned a = 0;
    for (size_t i = 0; s[i] != '\0'; i++){
        if (s[i] != '0' && s[i] != '1'){
            return 0;
        }
        unsigned b = s[i] - '0';
        if (a > (UINT_MAX - b) /2){
            return 0;
        }
        a = a * 2 + b;
    }
    *out = a;
    return 1;
}

int main(void){
    return 0;
}