#include<stdio.h>
#include<string.h>

int day_chung(const char a[], const char b[]){
    int m = (int)strlen(a);
    int n = (int)strlen(b);
    int dp[105][105];
    for(int i = 0; i <= m; i++){
        for(int j = 0; j <= n; j++){
            if(i == 0 || j == 0){
                dp[i][j] = 0;
            } else if(a[i - 1] == b[j - 1]){
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = dp[i - 1][j] > dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1];
            }
        }
    }
    return dp[m][n];
}

int main(){
    printf("%d\n", day_chung("ABCBDAB", "BDCABA"));
    printf("%d\n", day_chung("AGGTAB", "GXTXAYB"));
    return 0;
}
