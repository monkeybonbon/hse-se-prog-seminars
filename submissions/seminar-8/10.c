#include <stddef.h>

size_t split_commas(char *s, char *parts[]) {
    size_t count = 1;
    char *p = s;
    parts[0] = s;
    while (*p != '\0') {
        if (*p == ',') {
            *p = '\0';
            parts[count] = p + 1;
            count++;
        }
        p++;
    }

    return count;
}