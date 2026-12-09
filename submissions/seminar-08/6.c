#include <stdio.h>

void drop_first(char *s) {
    int i = 0;

    while (s[i] != '\0') {
        s[i] = s[i + 1];
        i++;
    }
}

int main(void) {
    char a[] = "cat";
    char b[] = "a";
    char c[] = "";

    drop_first(a);
    drop_first(b);
    drop_first(c);

    printf("%s\n", a);
    printf("%s\n", b);
    printf("%s\n", c);

    return 0;
}
