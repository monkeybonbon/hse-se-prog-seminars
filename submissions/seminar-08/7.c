#include <stdio.h>
#include <ctype.h>

void uppercase(char *s) {
    int i = 0;

    while (s[i] != '\0') {
        s[i] = (char)toupper((unsigned char)s[i]);
        i++;
    }
}

int main(void) {
    char a[] = "aBc-9 z!";
    char b[] = "hello world";
    char c[] = "";

    uppercase(a);
    uppercase(b);
    uppercase(c);

    printf("%s\n", a);
    printf("%s\n", b);
    printf("%s\n", c);

    return 0;
}
