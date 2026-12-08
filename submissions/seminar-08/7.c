#include <stdio.h>
#include <string.h>

void uppercase(char *s);

int main(void) {
    char s[] = "aBc-9 z!";
    uppercase(s);
    return 0;
}

void uppercase(char *s) {
    if (strlen(s) == 0) {
        return;
    }
    for (int i = 0; i < (strlen(s) - 1); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32;
        }
    }
    printf("%s", s);
}