#include <stdio.h>

size_t my_strlen(const char *s){
    size_t count = 0;

    for (int i = 0; s[i] != '\0'; i++){
        count++;
    }

    return count;
}