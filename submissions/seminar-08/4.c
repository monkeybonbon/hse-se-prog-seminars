#include <stddef.h>
#include <stdio.h>

size_t my_strlen(const char *s) {
    if (s == NULL) {
        return 0;
    }

    size_t c = 0;
    while (s[c] != '\0') {
        ++c;
    }
    return c;
}

int main(void) {
    printf("%zu\n", my_strlen("cat"));
    printf("%zu\n", my_strlen(""));

    return 0;
}
