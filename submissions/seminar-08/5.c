#include <stdio.h>

size_t count_digits(const char *s) {
    size_t o = 0, i = 0;
    while (s[i] != '\0') {
        if (((s[i] - '0') >= 0) && ((s[i] - '0') <= 9)) {
            o += 1;
        }
        i++;
    }
    return o;
}