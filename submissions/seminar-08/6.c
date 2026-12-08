#include <stddef.h>

void drop_first(char *s) {
    if (s[0] == '\0') {
        return;
    }

    for (size_t i = 0; s[i] != '\0'; i++) {
        s[i] = s[i + 1];
    }
}
