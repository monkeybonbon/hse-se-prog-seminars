#include<stdio.h>
#include <stdlib.h>
#include <math.h>
#include<stdbool.h>
#define ll long long
#define ull unsigned long long
#define ld long double


const int maxn = 8;

static int min(int a, int b){
    return a < b ? a : b;
}

void solve(void) {
    int a[maxn];
    int b[maxn];
    int ans = 0;
    for (int i= 0; i < 8; i++){
        scanf("%d", &a[i]);
        ans += a[i];
    }
    for (int i= 0; i < 8; i++){
        scanf("%d", &b[i]);
        ans += b[i];
    }
    int mat[maxn][maxn];
    for (int i= 0; i < 8; i++){
        for (int j= 0; j < 8; j++){
            mat[i][j] = min(a[j], b[i]);
        }
    }
    for (int i= 0; i < 8; i++){
        bool f1 = false;
        bool f2 = false;
        for (int j= 0; j < 8; j++){
            if (mat[i][j] == b[i]){
                f1 = true;
            }
            if (mat[j][i] == a[i]){
                f2 = true;
            }
        }
        if (!f1 || !f2){
            printf("-1\n");
            return;
        }
    }

    bool used[8] = {false};
    for (int i= 0; i < 8; i++){
        for (int j= 0; j < 8; j++){
            if (!used[j] && a[i] == b[j]){
                used[j] = true;
                ans -= a[i];
                break;
            }
        }
    }
    printf("%d\n", ans);

}



signed main(void){
#ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int _ = 1;
    while(_--){
        solve();
    }

    //flush_out();
    
    return 0;
}