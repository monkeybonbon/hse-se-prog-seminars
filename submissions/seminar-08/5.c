#include <stdio.h>
#include <string.h>

size_t count_digits(const char *s) {
    size_t count = 0;
    while (*s != '\0') {
        if (*s >= '0' && *s <= '9') {
            count++;
        }
        s++;
    }
    return count;
}

int main(void) {

    printf("%zu\n", count_digits("a12-b0"));
    return 0;
}