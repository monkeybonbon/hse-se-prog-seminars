#include <stdio.h>

size_t split_commas(char *s, char *parts[]){
    parts[0] = s;
    size_t ind = 1;
    for (size_t i = 0; s[i] != '\0'; i++){
        if (s[i] == ','){
            s[i] = '\0';
            parts[ind] = &s[i+1];
            ind++;
        }
    }
    return ind;
}

int main(void){
    return 0;
}