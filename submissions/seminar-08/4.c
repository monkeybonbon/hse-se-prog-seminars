#include <stdio.h>


size_t my_strlen(const char *s){
    size_t c = 0;
    for (size_t i = 0; s[i] != '\0'; i++){
        c++;
    }
    return c;
}
int main(void){
    return 0;
}