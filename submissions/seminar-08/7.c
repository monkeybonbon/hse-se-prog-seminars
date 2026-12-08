#include <stdio.h>
#include <string.h>

void uppercase(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] > 96 && s[i] < 123) {
            s[i]-=32;
        }
    }
}

int main(void) {
    char s[1000];
    if (fgets(s, sizeof s, stdin) != NULL) {
        uppercase(s);
        printf("%s", s);
    }
    return 0;
}