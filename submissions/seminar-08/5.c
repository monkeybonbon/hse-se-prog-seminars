#include <stdio.h>

size_t count_digits(const char *s){
    size_t count = 0;
    size_t i = 0;

    while(s[i] != '\0'){
        if (s[i] >= '0' && s[i] <+ '9'){
            count++;
        }
        i++;
    }

    return count;
}
int main(void){
    char s[] = "a12-b0";

    printf("%zu\n", count_digits(s));

    return 0;
}