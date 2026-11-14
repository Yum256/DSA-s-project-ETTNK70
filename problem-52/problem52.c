#include<stdio.h>
#include<string.h>

int sieu_day(const char a[], const char b[]){
    int m = (int)strlen(a);
    int n = (int)strlen(b);
    int dp[105][105];
    for(int i = 0; i <= m; i++){
        for(int j = 0; j <= n; j++){
            if(i == 0){
                dp[i][j] = j;
            } else if(j == 0){
                dp[i][j] = i;
            } else if(a[i - 1] == b[j - 1]){
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = (dp[i - 1][j] < dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1]) + 1;
            }
        }
    }
    return dp[m][n];
}

int main(){
    printf("%d\n", sieu_day("ABCBDAB", "BDCABA"));
    printf("%d\n", sieu_day("AGGTAB", "GXTXAYB"));
    return 0;
}
