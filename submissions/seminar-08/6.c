#include <stdio.h>
#include <string.h>
void drop_first(char *s) { 
    if (s[0] == '\n') {
        return;
    }
    int i = 1;
    while (s[i] != '\0') {
        s[i - 1] = s[i];
        i += 1;
    }
    s[i - 1] = '\0';
}
int main(void) {
    char a[4] = "cat";
    drop_first(a);
    printf("%s\n", a);
    return 0;
}