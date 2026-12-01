#include <stdio.h>

int second(void);
int third(void);
int forth(void);
int fifth(void);
int six(void);
int seven(void);
int eight(void);

int main(void) {
    // second();
    // third();
    // forth();
    // fifth();
    // six();
    // seven();
    eight();


}

int second(void) {
    char c[9];
    int a[] = {1, 2, 3, 4, 5};
    int *p = &a[1], i = 3;
    char *q = c;
    printf("%d\n", sizeof(c));
    printf("%d\n", sizeof(a));
    printf("%d\n", sizeof(p));
    printf("%d\n", sizeof(q));
    printf("%d\n", sizeof(*p));
    printf("%d\n", sizeof(*q));

    return 0;
}

int third(void) {
    int a[16] = {1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1};
    int *p = &a[5];
    for (int i = -5; i < 11; i++) {
        *(p + i) = 0;
    }
    for (int i = 0; i < 16; i++) {
        printf("%d", a[i]);
    }

    return 0;
}

int forth(void) {
    int b[4][5]; 
    int *p = &b[2][1], *q = &b[3][4];
    printf("%d \n", q - (int *)b);
    printf("%d \n", p - (int *)b);
    printf("%d \n", p - q);

    return 0;
}

int fifth(void) {
    int a[10];
    size_t count = sizeof(a) / sizeof(a[0]);
    printf("%zu\n", count);
}

int six(void) {
    int a[100][100];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Суммы строк: ");
    for (int i = 0; i < 3; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            sum += a[i][j];
        }
        printf("%d ", sum);
    }
    printf("\nСуммы столбцов: ");
    for (int i = 0; i < 4; i++) {
        int sum1 = 0;
        for (int j = 0; j < 3; j++) {
            sum1 += a[j][i];
        }
        printf("%d ", sum1);
    }
}

int seven(void) {
    int n, m;
    scanf("%d %d", &n, &m);
    int a[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    int transp_a[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            transp_a[i][j] = a[j][i];
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
    return 0;
}

int eight(void) {
    char a[8][8];
    int first, second;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++){
            scanf("%c", &a[i][j]);
            if (a[i][j] == "R") {
                first = i;
                second = j;
            }
        }
    }
    for (int i = 0; i < 8; i++) {
        a[first][i] = '*';
    }
    for (int j = 0; j < 8; j++) {
        a[j][second] = '*';
    }
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            printf("%d", a[i][j]);
        }
    }

}