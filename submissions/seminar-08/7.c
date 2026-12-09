#include <stddef.h>
#include <stdio.h>

void uppercase(char *s) {
    if (s == NULL) {
        return;
    }

    size_t i = 0;
    while (s[i] != '\0') {
        if ('a' <= s[i] && s[i] <= 'z') {
            s[i] = s[i] + 'A' - 'a';
        }
        ++i;
    }
}

int main(void) {
    char s[] = "aBc-9 z!";

    uppercase(s);
    puts(s);

    return 0;
}
