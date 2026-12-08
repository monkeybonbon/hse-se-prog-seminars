#include <stdio.h>
size_t my_strlen(const char *s) {
    int i = 0;
    while (s[i] != '\0') {
        i += 1;
    }
    return i;
}
int main(void) {
    size_t r = my_strlen("cat");
    printf("%zu", r);
    return 0;
}