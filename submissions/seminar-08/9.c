#include <stdio.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    if (*s == '\0') {
        return 0;
    }

    unsigned result = 0;

    while (*s != '\0') {
        if (*s != '0' && *s != '1') {
            return 0;
        }

        unsigned bit = *s - '0';

        if (result > (UINT_MAX - bit) / 2) {
            return 0;
        }

        result = result * 2 + bit;
        s++;
    }

    *out = result;
    return 1;
}

int main(void) {
    unsigned result = 0;

    printf("%d ", parse_binary("1011", &result));
    printf("%u\n", result);

    result = 0;
    printf("%d ", parse_binary("000", &result));
    printf("%u\n", result);

    result = 0;
    printf("%d\n", parse_binary("10a", &result));

    result = 0;
    printf("%d\n", parse_binary("", &result));

    result = 0;
    printf("%d\n", parse_binary("111111111111111111111111111111111", &result));

    return 0;
}
