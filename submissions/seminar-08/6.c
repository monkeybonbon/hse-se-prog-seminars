#include <stdio.h>
#include <string.h>

void drop_first(char *s) {
    for (size_t i = 0; s[i] != '\0' ; i++) {
        s[i] = s[i+1];
    }
    
}

int main(void) {
    char s[1000];
    if (scanf("%999s", s) == 1) {
        drop_first(s);
        printf("%s\n", s);
    }
    return 0;
}