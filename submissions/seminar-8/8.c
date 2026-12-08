#include <stddef.h>

int append_bang(char *s, size_t capacity) {
    size_t len = 0;
    while (s[len] != '\0') {
        len++;
    }
    if (len + 1 >= capacity) {
        return 0;
    }

    s[len] = '!';
    s[len + 1] = '\0';

    return 1;
}