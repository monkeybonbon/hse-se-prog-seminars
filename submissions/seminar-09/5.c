#include <stdio.h>

size_t count_borders(const size_t *pi, size_t n){
    size_t c = 0;
    if (n == 0){
        return 0;
    }
    size_t cc = pi[n - 1];
    while (cc > 0){
        c++;
        cc = pi[cc - 1];
    }
    return c;
}

int main(void){
    size_t pi[] = {0, 1, 2, 3};
    printf("%zu\n", count_borders(pi, (size_t) 4));
    size_t pi2[] = {0, 0, 0};
    printf("%zu\n", count_borders(pi2, (size_t) 3));
    size_t pi3[] = {0};
    printf("%zu\n", count_borders(pi3, (size_t) 0));
    return 0;
}