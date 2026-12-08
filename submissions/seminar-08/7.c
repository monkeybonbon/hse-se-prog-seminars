#include <stddef.h>
#include <ctype.h>

void uppercase(char *s) {
    for (size_t i = 0; s[i] != '\0'; i++) {
        s[i] = (char)toupper((unsigned char)s[i]);
    }
}
