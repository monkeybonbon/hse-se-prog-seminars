#include <stdio.h>

void drop_first(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        s[i] = s[i + 1];
    }
}

int main(void) {
    char s[100] = "cat";

    drop_first(s);
    printf("%s\n", s);

    return 0;
}