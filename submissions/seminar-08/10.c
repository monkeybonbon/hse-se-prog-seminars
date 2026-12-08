#include <stdio.h>

size_t split_commas(char *s, char *parts[])
{
    size_t count = 1;
    parts[0] = s;

    for (size_t i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ',')
        {
            s[i] = '\0';
            parts[count] = &s[i + 1];
            count++;
        }
    }

    return count;
}

int main(void)
{
    char a[] = "red,blue";
    char b[] = ",a,,";
    char c[] = "";
    char *parts[4];

    size_t count = split_commas(a, parts);
    printf("%zu: \"%s\", \"%s\"\n", count, parts[0], parts[1]);

    count = split_commas(b, parts);
    printf("%zu: \"%s\", \"%s\", \"%s\", \"%s\"\n",
           count, parts[0], parts[1], parts[2], parts[3]);

    count = split_commas(c, parts);
    printf("%zu: \"%s\"\n", count, parts[0]);
    return 0;
}
