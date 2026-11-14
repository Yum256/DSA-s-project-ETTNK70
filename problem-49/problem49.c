#include<stdio.h>
#include<string.h>

void xau_chung(const char a[], const char b[]){
    int m = (int)strlen(a);
    int n = (int)strlen(b);
    int dp[105][105] = {0};
    int dai = 0, cuoi = 0;
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            if(a[i - 1] == b[j - 1]){
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if(dp[i][j] > dai){
                    dai = dp[i][j];
                    cuoi = i;
                }
            }
        }
    }
    for(int i = cuoi - dai; i < cuoi; i++){
        putchar(a[i]);
    }
    printf(" (len=%d)\n", dai);
}

int main(){
    xau_chung("ABABC", "BABCA");
    xau_chung("zxabcdezy", "yzabcdezx");
    return 0;
}
