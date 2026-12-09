#include <stddef.h>
#include <stdio.h>

size_t count_digits(const char *s) {
    if (s == NULL) {
        return 0;
    }

    size_t c = 0;
    size_t i = 0;
    while (s[i] != '\0') {
        if ('0' <= s[i] && s[i] <= '9') {
            ++c;
        }
        ++i;
    }
    return c;
}

int main(void) {
    printf("%zu\n", count_digits("a12-b0"));
    printf("%zu\n", count_digits("none"));
    printf("%zu\n", count_digits(""));

    return 0;
}
