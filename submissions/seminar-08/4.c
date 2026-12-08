#include <stdio.h>
#include <string.h>

size_t my_strlen(const char *s);

int main(void) {
    printf("%zu", my_strlen(""));
    return 0;
}

size_t my_strlen(const char *s) {
    size_t i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}