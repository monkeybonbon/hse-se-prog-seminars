#include <stdio.h>
#include <string.h>

void drop_first(char *s);

int main(void) {
    char s[] = "a";
    drop_first(s);
    return 0;
}

void drop_first(char *s) {
    if (strlen(s) == 0) {
        return;
    }
    for (int i = 0; i < (strlen(s) - 1); i++) {
        s[i] = s[i + 1];
    }
    s[strlen(s) - 1] = '\0';
    printf("%s", s);
}