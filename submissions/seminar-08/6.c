#include <stdio.h>

void drop_first(char *s) {
    size_t i = 0;
    while (s[i] != '\0') {
        s[i] = s[i + 1];
        i++;
    }
}