#include <stddef.h>
#include <string.h>

int append_bang(char *s, size_t capacity) {
    size_t len = strlen(s);

    if (len + 1 >= capacity) {
        return 0;
    }

    s[len] = '!';
    s[len + 1] = '\0';

    return 1;
}
