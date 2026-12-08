#include <stdio.h>
#include <string.h>
#include <limits.h>

int parse_binary(const char *s, unsigned *out) {
    if (*s == '\0') {
        return 0;
    }

    unsigned val = 0;
    while (*s != '\0') {
        if (*s != '0' && *s != '1') {
            return 0;
        }

        unsigned b = *s - '0';
        if (val > (UINT_MAX - b) / 2) {
            return 0;
        }

        val = val * 2 + b;
        s++;
    }

    *out = val;
    return 1;
}

int main(void) {
    unsigned out;
    if (parse_binary("1011", &out)) {
        printf("%u\n", out);
    }
    return 0;
}