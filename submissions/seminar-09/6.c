
#include <stdio.h>
#include <string.h>
void prefix_naive(const char *s, size_t n, size_t *pi)
{
    for (size_t i = 0; i < n; i++)
    {
        pi[i] = 0;
        for (size_t len = i; len > 0 && pi[i] == 0; len--)
        {
            size_t j = 0;
            while (j < len && s[j] == s[i - len + 1 + j])
                j++;
            if (j == len)
                pi[i] = len;
        }
    }
}
void print(const char *s)
{
    size_t n = strlen(s);
    size_t pi[100];
    prefix_naive(s, n, pi);
    printf("[");
    for (size_t i = 0; i < n; i++)
        printf("%s%zu", i == 0 ? "" : ", ", pi[i]);
    printf("]\n");
}
int main(void)
{
    print("abacaba");
    print("aaaa");
    print("");
    return 0;
}