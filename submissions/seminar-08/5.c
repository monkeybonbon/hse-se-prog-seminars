#include <stdio.h>

size_t count_digits(const char *s){
    size_t c = 0;
    for (size_t i = 0; s[i] != '\0'; i++){
        if (s[i] >= '0' && s[i] <= '9'){
            c++;
        }
    }
    return c;
}

int main(void){
    return 0;
}