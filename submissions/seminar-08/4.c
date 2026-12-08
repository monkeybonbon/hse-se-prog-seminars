#include <stdio.h>
#include <string.h>

size_t my_strlen(const char *s){
    size_t i = 0;
    while (s[i]!='\0'){
        i++;
    }
    return i;
}

int main(void){
    printf("%zu\n", my_strlen("cat"));
    printf("%zu\n", my_strlen(""));

    return 0;
}