#include <stdio.h>
int append_bang(char *s, size_t capacity){
    int i = 0;
    while (s[i] != '\0'){
        i++;
    }
    if (i  + 1 < capacity){
        s[i + 1] = '!';
        return 1;

    }
    else return 0;
}
