#include <stdio.h>
#include <ctype.h>

void uppercase(char *s) {
    for (size_t i = 0; s[i] != '\0'; ++i) {
        s[i] = toupper((unsigned char)s[i]);
    }
}

int main(void) {
    char a[] = "aBc-9 z!", b[] = "";
    uppercase(a);
    uppercase(b);
    puts(a);
    puts(b);
    return 0;
}
