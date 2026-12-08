#include <stdio.h>

size_t count_digits(const char *s) {
    size_t count = 0;

    for (size_t i = 0; s[i] != '\0'; ++i) {
        if (s[i] >= '0' && s[i] <= '9') {
            ++count;
        }
    }

    return count;
}

int main(void) {
    printf("%zu\n", count_digits("a12-b0"));
    printf("%zu\n", count_digits("none"));
    printf("%zu\n", count_digits(""));
    return 0;
}
