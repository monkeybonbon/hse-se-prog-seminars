#include <limits.h>
#include <stddef.h>

int parse_binary(const char *s, unsigned *out) {
    if (s == NULL || s[0] == '\0') {
        return 0;
    }
    unsigned ans = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned bit;

        if (s[i] == '0') {
            bit = 0;
        } else if (s[i] == '1') {
            bit = 1;
        } else {
            return 0;
        }

        if (ans > (UINT_MAX - bit) / 2) {
            return 0;
        }

        ans = ans * 2 + bit;
    }

    *out = ans;
    return 1;
}