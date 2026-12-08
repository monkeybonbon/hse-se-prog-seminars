#include "stdio.h"
#include "ctype.h"

void uppercase(char *s) {

    for (int i = 0; s[i] != '\0'; ++i) {
        s[i] = toupper(s[i]);
    }

}

int main(void) {
    char c[] = "aBc-9 z!";
    char d[] = "";
    uppercase(c);
    uppercase(d);
    printf("%s\n", c);
    printf("%s\n", d);
}