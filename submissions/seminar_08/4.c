#include <stdio.h>

size_t my_strlen(const char *str){
    size_t k = 0;
    for (size_t i = 0; str[i] != '\0'; i++){
        k++;
    }
    return k;
}
