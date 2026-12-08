#include <stdio.h>
#include <string.h>

size_t count_digits(const char *s) {
    size_t n = strlen(s);
    size_t count = 0;
    for (size_t i = 0; i < n; i++) {
        if (s[i] < 58&& s[i] > 47) {
            count++;
        }
    }
    return count;
}

int main(void) {
    char s[1000];
    scanf("%999s", s);
    printf("%zu\n", count_digits(s));
    return 0;
}