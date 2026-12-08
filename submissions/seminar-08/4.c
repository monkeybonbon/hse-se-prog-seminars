#include <stdio.h>
#include <string.h>

size_t my_strlen(const char *s) {
    size_t len = 0;
    while (s[len] != '\0') {
        len++;
    }
    return len;
}

int main(void) {
    printf("%zu\n", my_strlen("cat"));
    return 0;
}