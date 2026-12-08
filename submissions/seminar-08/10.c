#include <stdio.h>
size_t split_commas(char *s, char *parts[])
{
    size_t n = 1;
    parts[0] = s;
    for (size_t i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ',')
        {
            s[i] = '\0';
            parts[n] = s + i + 1;
            n++;
        }
    }
    return n;
}
void print_parts(char *s)
{
    char *parts[10];
    size_t n = split_commas(s, parts);
    printf("%zu:", n);
    for (size_t i = 0; i < n; i++)
        printf(" \"%s\"", parts[i]);
    printf("\n");
}
int main(void)
{
    char a[] = "red,blue";
    char b[] = ",a,,";
    char c[] = "";
    print_parts(a);
    print_parts(b);
    print_parts(c);
    return 0;
}