#include <stddef.h>
#include <stdio.h>

size_t count_borders(const size_t *pi, size_t n){
    if (n == 0){
        return 0;
    }

    size_t count = 0;
    size_t k = pi[n - 1];

    while(k > 0){
        count++;
        k = pi[k-1];
    }

    return count;
}
int main(void){
    size_t n;

    scanf("%zu", &n);

    size_t pi[n];
    for (size_t i = 0; i < n; i++){
        scanf("%zu", &pi[i]);
    }

    printf("%zu\n", count_borders(pi, n));
    return 0;
}