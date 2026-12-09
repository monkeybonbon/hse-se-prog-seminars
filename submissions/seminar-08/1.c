#include <stdio.h>
#include <string.h>

int main(void) {
    char s[10] = "cat";
    printf("%zu\n", strlen(s)); // 3
    // sizeof s = 10
    // /0 на индексе 3

    return 0;
}
