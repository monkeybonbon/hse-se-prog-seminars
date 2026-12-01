#include <stdio.h>

int main(void) {
    char a[8][8];
    char b[8][8];
    int b1 = 0, b2 = 0;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            scanf("%с", &a[i][j]);
            if (a[i][j] == 'R') {
                b1 = i;
                b2 = j;
            }
        }
    }

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            scanf("%с", &a[i][j]);
            if (i == b1 ^ j == b2) {
                b[i][j] = '*';
            }
            else {
                b[i][j] = a[i][j];
            }
        }
    }
    printf("\n");
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            printf("%с", b[i][j]);
        }
        printf("\n");
    }
    return 0;
}