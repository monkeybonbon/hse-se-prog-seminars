

#include <stdio.h>
#include <string.h>

size_t count_digits(char *s){
    int i = 0,c = 0;
    while (s[i] != '\0'){
        if (s[i] <= '9' && s[i] >= '0'){
            c++;
        }
        i++;
    }
    return c;
}

int main(void){
    printf("%d\n", count_digits("a12-b0"));
    printf("%d\n", count_digits("none"));
    printf("%d\n", count_digits(""));
}