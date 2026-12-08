

#include <stdio.h>
#include <string.h>

void drop_first(char *s){
    int i = 0;
    while (s[i] != '\0'){
        s[i] = s[i + 1];
        i++;
    }
}

int main(void){
    char s[] = "cat";
    char s1[] = "a";
    char s2[] = "";
    drop_first(s);
    drop_first(s1);
    drop_first(s2);
    printf("%s\n", s);
    printf("%s\n", s1);
    printf("%s\n", s2);
}