#include <stdio.h>
#include <string.h>

size_t count_digits(const char *s);

int main(void) {
    printf("%zu", count_digits("none"));
    return 0;
}

size_t count_digits(const char *s) {
    size_t i = 0;
    size_t count = 0;
    while (s[i] != '\0') {
        if (s[i] >= '0' && s[i] <= '9') {
            count += 1;
        }
        i++;
    }
    return count;
}