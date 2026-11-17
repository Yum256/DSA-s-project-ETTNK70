#include<stdio.h>
#include<string.h>

int nho3(int x, int y, int z){
    int m = x < y ? x : y;
    return m < z ? m : z;
}

int kc_chinh_sua(const char a[], const char b[]){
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
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                dp[i][j] = 1 + nho3(dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]);
            }
        }
    }
    return dp[m][n];
}

int main(){
    printf("%d\n", kc_chinh_sua("kitten", "sitting"));
    printf("%d\n", kc_chinh_sua("sunday", "saturday"));
    return 0;
}
