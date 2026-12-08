#include <stdio.h>
#include <string.h>

int main(void) {
    char s[10] = "cat";
    printf("%d\n", strlen(s));
    printf("%d\n", sizeof(s));
}

// 3
// 10
// '\0' находится на 3м индексе