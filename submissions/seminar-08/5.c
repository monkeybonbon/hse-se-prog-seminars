#include <stdio.h>
#include <string.h>

size_t count_digits(const char *s){
    size_t i = 0, count = 0;
    while (s[i]!='\0'){
        if (s[i]<='9' && s[i]>='0'){
            count++;
        }
        i++;
    }
    return count;
}

int main(void){
    printf("%zu\n", count_digits("a12-b0"));
    printf("%zu\n", count_digits("none"));
    printf("%zu\n", count_digits(""));

    return 0;
}