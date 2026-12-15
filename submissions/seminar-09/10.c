#include <stddef.h>

static void prefix_function(const char *s, size_t n, size_t *pi)
{
    if (n == 0)
    {
        return;
    }

    pi[0] = 0;
    for (size_t i = 1; i < n; i++)
    {
        size_t length = pi[i - 1];
        while (length > 0 && s[i] != s[length])
        {
            length = pi[length - 1];
        }
        if (s[i] == s[length])
        {
            length++;
        }

        pi[i] = length;
    }
}

size_t count_matches(const char *text, const char *pattern, size_t *work)
{
    size_t pattern_length = 0;
    while (pattern[pattern_length] != '\0')
    {
        pattern_length++;
    }
    if (pattern_length == 0)
    {
        return 0;
    }

    prefix_function(pattern, pattern_length, work);

    size_t count = 0;
    size_t matched = 0;
    for (size_t i = 0; text[i] != '\0'; i++)
    {
        while (matched > 0 && text[i] != pattern[matched])
        {
            matched = work[matched - 1];
        }
        if (text[i] == pattern[matched])
        {
            matched++;
        }
        if (matched == pattern_length)
        {
            count++;
            matched = work[matched - 1];
        }
    }

    return count;
}
