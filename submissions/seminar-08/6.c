#include <stddef.h>
#include <stdio.h>

void drop_first(char *s) {
    if (s == NULL || s[0] == '\0') {
        return;
    }

    size_t i = 0;
    while (s[i + 1] != '\0') {
        s[i] = s[i + 1];
        i++;
    }
    s[i] = '\0';
}

int main(void) {
    char s[] = "hello";
    drop_first(s);
    printf("%s\n", s);
    return 0;
}
