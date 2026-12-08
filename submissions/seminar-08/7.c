#include <stdio.h>
#include <ctype.h>

void uppercase(char *s) {
    for (size_t i = 0; s[i] != '\0'; i++) {
        s[i] = toupper((unsigned char)s[i]);
    }
}

int main(void) {
    char s[] = "aBc-9 z!";

    uppercase(s);
    printf("%s\n", s);

    return 0;
}