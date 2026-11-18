#include<stdio.h>

#define MAX 20

int chi_phi_nho(int a[MAX][MAX], int m, int n){
    int dp[MAX][MAX];
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(i == 0 && j == 0){
                dp[i][j] = a[0][0];
            } else if(i == 0){
                dp[i][j] = dp[i][j - 1] + a[i][j];
            } else if(j == 0){
                dp[i][j] = dp[i - 1][j] + a[i][j];
            } else {
                int nho = dp[i - 1][j] < dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1];
                dp[i][j] = nho + a[i][j];
            }
        }
    }
    return dp[m - 1][n - 1];
}

int main(){
    int a1[MAX][MAX] = {
        {4, 7, 8, 6, 4},
        {6, 7, 3, 9, 2},
        {3, 8, 1, 2, 4},
        {7, 1, 7, 3, 7},
        {2, 9, 8, 9, 3}
    };
    int a2[MAX][MAX] = {
        {1, 3, 1},
        {1, 5, 1},
        {4, 2, 1}
    };
    printf("%d\n", chi_phi_nho(a1, 5, 5));
    printf("%d\n", chi_phi_nho(a2, 3, 3));
    return 0;
}
