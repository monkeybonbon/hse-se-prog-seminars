#include <stdio.h>
#include <string.h>

void uppercase(char *s) {
    while (*s != '\0') {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - ('a' - 'A');
        }
        s++;
    }
}

int main(void) {
    char s[] = "aBc-9 z!";
    uppercase(s);
    printf("%s\n", s);
    return 0;
}