#include "stdio.h"

size_t count_borders(const size_t *pi, size_t n) {
    int cnt = 0; 

    for (int i = 0; i < n; i++) cnt += pi[i] != 0; 

    return cnt; 
}

int main() {
    int a[4] = {0, 1, 2, 3}; 

    printf("%d\n", count_borders(a, 4)); 

    
}