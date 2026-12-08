#include <stdio.h>

size_t my_strlen(const char *s) {
    size_t o = 0;
    while (s[o] != '\0') {
        o += 1;
    }
    return o;
}
