#include "stdio.h"

void drop_first(char *s) {
    size_t i = 0;

    while (s[i] != '\0') {
        s[i] = s[i + 1];
        ++i;
    }

}

int main(void) {
    char c[] = "cat";
    char d[] = "a";
    char e[] = "";

    drop_first(c);
    drop_first(d);
    drop_first(e);

    printf("%s\n", c);
    printf("%s\n", d);
    printf("%s\n", e);

    return 0;
}