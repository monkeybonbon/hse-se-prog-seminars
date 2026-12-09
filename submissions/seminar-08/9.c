#include <stddef.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    unsigned result = 0;

    if (s[0] == '\0') {
        return 0;
    }

    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] != '0' && s[i] != '1') {
            return 0;
        }

        unsigned bit = s[i] - '0';

        if (result > (UINT_MAX - bit) / 2) {
            return 0;
        }

        result = result * 2 + bit;
    }

    *out = result;

    return 1;
}
