#include <stddef.h>
#include <stdio.h>

void drop_first(char *s) {
    if (s == NULL) {
        return;
    }

    size_t i = 0;
    while (s[i] != '\0') {
        s[i] = s[i+1];
        ++i;
    }
}

int main(void) {
    char s[] = "abcd";

    drop_first(s);
    puts(s);

    return 0;
}
