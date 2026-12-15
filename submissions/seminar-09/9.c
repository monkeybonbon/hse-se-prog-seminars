#include "stdio.h"


void prefix_counts(const size_t *pi, size_t n, size_t *counts) {

}

int main(void) {
    size_t p[] = {0, 0, 0, 1, 2, 3, 4, 5, 6};
    size_t n = 9;
    size_t out[100];
    size_t f = prefix_counts(p, n, out);
    for (int i = 0; i < f; ++i) {
        printf("%zu ", out[i]);
    }
    printf("\n");
}