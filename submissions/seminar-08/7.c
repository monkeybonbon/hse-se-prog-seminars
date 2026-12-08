#include <stdio.h>
#include <ctype.h>

void uppercase(char *s){
    for (size_t i = 0; s[i] != '\0'; i ++){
        if (s[i] >= 'a' && s[i] <= 'z'){
            s[i] = toupper(s[i]);
        }
    }
}

int main(void){
    return 0;
}