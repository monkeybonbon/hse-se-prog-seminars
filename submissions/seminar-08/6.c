#include <stdio.h>

void drop_first(char *s){
    int i = 0;

    while (s[i] != '\0'){
        s[i] = s[i+1];
        i++;
    }
}
int main(void){
    char s[] = "cat";

    drop_first(s);

    printf("%s\n", s);

    return 0;
}