#include <stdio.h>

int append_bang(char *s, size_t capacity){
    size_t c = 0;
    for (size_t i = 0; s[i] != '\0'; i++){
        c++;
    }
    if (capacity - c > 1){
        s[c] = '!';
        s[c+1] = '\0';
        return 1;
    }else{
        return 0;
    }
}

int main(void){
    return 0;
}