#include <stdio.h>
#include <string.h>
int append_bang(char *s, size_t capacity){
    size_t i = strlen(s);
    if (i+1<capacity){
        s[i] = '!';
        s[i+1] = '\0';
        return 1;
    }
    return 0;
}

int main(void){
    char word[3] = "";
    printf("%d\n", append_bang(word,2));
    printf("%s\n", word);
    return 0;
}