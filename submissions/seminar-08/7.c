#include <stdio.h>
#include <string.h>
#include <ctype.h>
void uppercase(char *s){
    size_t i = 0;
    while (s[i]!='\0'){
        s[i] = toupper(s[i]);
        i++;
    }
}

int main(void){
    char word[9] = "";
    uppercase(word);
    printf("%s\n", word);
    return 0;
}