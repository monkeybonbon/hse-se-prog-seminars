#include <limits.h>
#include <stddef.h>
#include <stdio.h>

int parse_binary(const char *s, unsigned *out) {
    if (s == NULL || out == NULL || s[0] == '\0') {
        return 0;
    }

    size_t i = 0;
    unsigned res = 0;

    while (s[i] != '\0') {
        if (s[i] != '0' && s[i] != '1') {
            return 0;
        }

        unsigned bit = (s[i] == '1');

        if (res > (UINT_MAX - bit) / 2) {
            return 0;
        }
        res = res * 2 + bit;

        ++i;
    }

    *out = res;

    return 1;
}

int main(void) {
    unsigned res[10];
    printf("%d ", parse_binary("1011", res));
    printf("%u\n", *res);

    printf("%d ", parse_binary("000", res));
    printf("%u\n", *res);

    printf("%d ", parse_binary("10a", res));
    printf("%u\n", *res);

    printf("%d ", parse_binary("", res));
    printf("%u\n", *res);

    return 0;
}
