#include <stdio.h>
#include <string.h>

void drop_first(char *s){
    size_t i = 0;
    while (s[i]!='\0'){
        s[i] = s[i+1];
        i++;
    }
}

int main(void){
    char word[4] = "cat";
    drop_first(word);
    printf("%s\n", word);
    return 0;
}