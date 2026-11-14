#include<stdio.h>
#include<string.h>

int dx_dai_nhat(const char s[]){
    int n = (int)strlen(s);
    int dp[105][105] = {0};
    for(int i = 0; i < n; i++){
        dp[i][i] = 1;
    }
    for(int dai = 2; dai <= n; dai++){
        for(int i = 0; i + dai - 1 < n; i++){
            int j = i + dai - 1;
            if(s[i] == s[j]){
                dp[i][j] = (dai == 2) ? 2 : dp[i + 1][j - 1] + 2;
            } else {
                dp[i][j] = dp[i + 1][j] > dp[i][j - 1] ? dp[i + 1][j] : dp[i][j - 1];
            }
        }
    }
    return n == 0 ? 0 : dp[0][n - 1];
}

int main(){
    printf("%d\n", dx_dai_nhat("ABBDCACB"));
    printf("%d\n", dx_dai_nhat("BBABCBCAB"));
    return 0;
}
