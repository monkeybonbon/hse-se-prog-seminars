#include <ctype.h>
#include <stddef.h>
#include <stdio.h>

void uppercase(char *s) {
    if (s == NULL) {
        return;
    }

    for (size_t i = 0; s[i] != '\0'; i++) {
        s[i] = (char)toupper((unsigned char)s[i]);
    }
}

int main(void) {
    char s[] = "aBc-9 z!";
    uppercase(s);
    puts(s);
    return 0;
}