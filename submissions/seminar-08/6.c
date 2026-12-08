#include <stdio.h>

void drop_first(char *s) {
    if (s[0] == '\0') {
        return;
    }

    size_t i = 0;
    while (s[i + 1] != '\0') {
        s[i] = s[i + 1];
        ++i;
    }
    s[i] = '\0';
}

int main(void) {
    char a[] = "cat";
    char b[] = "a";
    char c[] = "";

    drop_first(a);
    drop_first(b);
    drop_first(c);
    printf("\"%s\"\n", a);
    printf("\"%s\"\n", b);
    printf("\"%s\"\n", c);
    return 0;
}
