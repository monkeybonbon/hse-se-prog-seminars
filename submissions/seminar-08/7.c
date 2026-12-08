#include <stdio.h>
#include <string.h>
#include <ctype.h>
void uppercase(char *s){
    int i = 0;
    while (s[i] != '\0'){
        s[i] = toupper(s[i]);
        i++;
    }
}

int main(void){
    char s[] = "aBc-9 z!";
    uppercase(s);
    printf("%s\n", s);
}