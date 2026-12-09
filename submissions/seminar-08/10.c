#include <stddef.h>

size_t split_commas(char *s, char *parts[]) {
    size_t count = 1;

    parts[0] = s;

    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] == ',') {
            s[i] = '\0';
            parts[count] = &s[i + 1];
            count++;
        }
    }

    return count;
}
