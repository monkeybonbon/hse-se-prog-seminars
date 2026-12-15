#include <stdio.h>
#include <string.h>
size_t count_borders(const size_t *pi, size_t n){
    size_t count = 0;
    if (n==0) {return 0;}
    size_t k = pi[n-1];
    while (k>0){
        count++;
        k = pi[k-1];
    }
    return count;
}

int main(void){
    size_t pi[] = {0,1,2,3};
    size_t n = 4;
    size_t count = count_borders(pi, n);
    printf("%zu\n", count);
    return 0;
}