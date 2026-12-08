#include <stdio.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    if (s[0] == '\0') {
        return 0;
    }

    unsigned value = 0;
    for (size_t i = 0; s[i] != '\0'; ++i) {
        if (s[i] != '0' && s[i] != '1') {
            return 0;
        }

        const unsigned bit = s[i] - '0';
        if (value > (UINT_MAX - bit) / 2) {
            return 0;
        }
        value = value * 2 + bit;
    }

    *out = value;
    return 1;
}

int main(void) {
    unsigned value = 0;
    int result = parse_binary("1011", &value);
    printf("%d %u\n", result, value);

    result = parse_binary("000", &value);
    printf("%d %u\n", result, value);

    printf("%d\n", parse_binary("10a", &value));
    printf("%d\n", parse_binary("", &value));
    return 0;
}
