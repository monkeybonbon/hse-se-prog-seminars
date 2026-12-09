#include <limits.h>
#include <stdio.h>
#include <string.h>

int parse_binary(const char *s, unsigned *out) {
    if (s == NULL || out == NULL || *s == '\0') {
        return 0;
    }

    unsigned val = 0;
    while (*s != '\0') {
        if (*s != '0' && *s != '1') {
            return 0;
        }

        unsigned bit = (unsigned)(*s - '0');
        if (val > (UINT_MAX - bit) / 2) {
            return 0;
        }

        val = val * 2 + bit;
        s++;
    }

    *out = val;
    return 1;
}

int main(void) {
    char buf[1024];
    if (fgets(buf, sizeof(buf), stdin) == NULL) {
        return 0;
    }

    buf[strcspn(buf, "\r\n")] = '\0';

    unsigned out = 0;
    if (parse_binary(buf, &out)) {
        printf("%u\n", out);
    } else {
        printf("error\n");
    }

    return 0;
}