#include <stdio.h>

size_t count_digits(const char *s) {
    if (s == NULL){
        return 0;
    }
    size_t c = 0;
    while (*s != '\0') {
        if (*s >= 48 && *s <= 57){
            c++;
        }
        s++;
    }
    return c;
}

int main(void) {
    const char *s = "hello";
    printf("%zu\n", count_digits(s));
    return 0;
}