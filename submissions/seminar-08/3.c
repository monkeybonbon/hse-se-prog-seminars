#include <stdio.h>

int main(void)
{
    // N = 5. При вводе "abcdef gh" в word будет "abcde" с '\0' в word[5]
    // Следующим во входном потоке останется символ 'f'
    char word[6];
    if (scanf("%5s", word) != 1)
        return 1;

    printf("word = %s\n", word);
    int next = getchar();
    if (next != EOF)
        printf("next = %c\n", next);

    return 0;
}
