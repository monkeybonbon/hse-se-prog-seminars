#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[10] = "cat";
    // strlen(s) = 3, sizeof s = 10, первый '\0' находится на индексе 3
    printf("strlen(s) = %zu, sizeof s = %zu, first zero index = %zu\n",
           strlen(s), sizeof s, strlen(s));
    return 0;
}
