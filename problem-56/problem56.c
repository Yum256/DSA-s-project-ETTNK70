#include<stdio.h>

#define MAX 20

int nho3(int x, int y, int z){
    int m = x < y ? x : y;
    return m < z ? m : z;
}

int hv_lon_nhat(int a[MAX][MAX], int m, int n){
    int dp[MAX][MAX] = {0};
    int kq = 0;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] == 1){
                if(i == 0 || j == 0){
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = 1 + nho3(dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]);
                }
                if(dp[i][j] > kq){
                    kq = dp[i][j];
                }
            }
        }
    }
    return kq;
}

int main(){
    int a1[MAX][MAX] = {
        {0, 0, 1, 0, 1, 1},
        {0, 1, 1, 1, 0, 0},
        {0, 0, 1, 1, 1, 1},
        {1, 1, 0, 1, 1, 1},
        {1, 1, 1, 1, 1, 1},
        {1, 1, 0, 1, 1, 1}
    };
    int a2[MAX][MAX] = {
        {0, 0},
        {0, 0}
    };
    printf("%d\n", hv_lon_nhat(a1, 6, 6));
    printf("%d\n", hv_lon_nhat(a2, 2, 2));
    return 0;
}
