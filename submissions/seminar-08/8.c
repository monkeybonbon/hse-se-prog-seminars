#include <stdio.h>

int append_bang(char *s, size_t capacity){
    size_t i = 0;

    while (s[i] != '\0'){
        i++;
    }

    if (i+1 >= capacity){
        return 0;
    }
    s[i] = '!';
    s[i+1] = '\0';

    return 1;
}
int main(void){
    char s[4] = "hi";

    printf("%d\n", append_bang(s, 4));
    printf("%s\n", s);

    return 0;
}