#include <stdio.h>
#include <string.h>

void drop_first(char *s) {
    while (*s != '\0') {
        *s = *(s + 1);
        s++;
    }
}

int main(void) {
    char s[] = "cat";
    drop_first(s);
    printf("%s\n", s);
    return 0;
}