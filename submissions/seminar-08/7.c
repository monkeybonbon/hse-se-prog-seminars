#include <stdio.h>
void uppercase(char *s) {
    int i = 0;
    while (s[i] != '\0') {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] -= 32;
        }
        i += 1;
    }
}
int main(void) {
    char a[] = "aBc-9 z!";
    uppercase(a);
    printf("%s", a);
    return 0;
}