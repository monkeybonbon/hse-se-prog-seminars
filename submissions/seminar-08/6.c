#include <stdio.h>

void drop_first(char *s){
    if (s[0] == '\0'){
        return;
    }else{
        for (size_t i = 0; s[i] != '\0'; i++){
            s[i] = s[i+1];
        }
    }
}


int main(void){
    return 0;
}