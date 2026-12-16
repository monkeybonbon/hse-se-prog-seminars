#include <stdio.h>
#include <stddef.h>
#include <string.h>

void prefix_function(const char *s, size_t n, size_t *pi) {
    if (n == 0) {
        return;
    }
    pi[0] = 0;
    for (size_t i = 1; i < n; i++) {
        size_t j = pi[i - 1];
        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }
        if (s[i] == s[j]) {
            j++;
        }
        pi[i] = j;
    }
}

size_t repeated_block_lengths(const size_t *pi, size_t n, size_t *out) {
    if (n == 0) {
        return 0;
    }

    size_t count = 0;
    size_t border = pi[n - 1];

    while (border > 0) {
        size_t period = n - border;
        if (n % period == 0) {
            out[count++] = period;
        }
        border = pi[border - 1];
    }

    return count;
}

int main(void) {
    const char *s = "abababab";
    size_t n = strlen(s);
    size_t pi[100];
    size_t out[100];

    prefix_function(s, n, pi);
    size_t count = repeated_block_lengths(pi, n, out);

    printf("Количество: %zu\nДлины: ", count);
    for (size_t i = 0; i < count; i++) {
        printf("%zu ", out[i]);
    }
    printf("\n");

    return 0;
}
