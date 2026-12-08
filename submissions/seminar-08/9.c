#include <stdio.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    if (*s == '\0') {
        return 0;
    }

    unsigned res = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != '0' && s[i] != '1') {
            return 0;
        }

        unsigned bit = s[i] - '0';

        if (res > (UINT_MAX - bit) / 2) {
            return 0;
        }

        res = res * 2 + bit;
    }

    *out = res;
    return 1;
}

int main(void) {
    const char *s = "1011";
    unsigned out;

    if (parse_binary(s, &out)) {
        printf("%u\n", out);
    } else {
        printf("Error\n");
    }

    return 0;
}