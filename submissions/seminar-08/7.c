#include <stdio.h>

void uppercase(char *s) {
    size_t i = 0;
    while (s[i] != '\0') {
        if (((s[i] - 'a') >= 0) && ((s[i] - 'a') <= 25)) {
            s[i] = toupper(s[i]);
        }
        i++;
    }
}