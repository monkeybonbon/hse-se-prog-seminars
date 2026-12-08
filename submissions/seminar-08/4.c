#include <stdio.h>


size_t my_strlen(const char *s) {
    size_t i = 0;
    while(s[i] != '\0') {
        i++;
    }
    return i;
}

int main(void) {
    char s[1000];
    scanf("%999s", s);
    printf("%zu\n", my_strlen(s));
    return 0;
}