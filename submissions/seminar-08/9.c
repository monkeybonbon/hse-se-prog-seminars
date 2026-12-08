#include <stdio.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    if (s[0] == '\0') {
        return 0;
    }

    unsigned value = 0;

    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] != '0' && s[i] != '1') {
            return 0;
        }

        unsigned bit = s[i] - '0';

        if (value > (UINT_MAX - bit) / 2) {
            return 0;
        }

        value = value * 2 + bit;
    }

    *out = value;
    return 1;
}

int main(void) {
    unsigned number = 0;
    int success = parse_binary("1011", &number);
    printf("%d %u\n", success, number);

    return 0;
}