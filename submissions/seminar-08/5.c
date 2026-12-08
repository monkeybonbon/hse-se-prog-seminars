#include <stdio.h>
size_t count_digits(const char *s) {
    int counter = 0;
    int i = 0;
    while (s[i] != '\0') {
        if ('0' < s[i] && s[i] < '9') {
            counter += 1;
        }
        i += 1;
    }
    return counter;
}
int main(void) {
    size_t r = count_digits("a12-b0");
    printf("%zu", r);
    return 0;
}