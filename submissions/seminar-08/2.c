#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "apple";
    s[2] = '\0';

    printf("%s %zu %zu\n", s, strlen(s), sizeof s);  // ap 2 6
    // останется le\0

    return 0;
}
