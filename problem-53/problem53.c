#include<stdio.h>

int day_tang(int a[], int n){
    int dp[105];
    int kq = 0;
    for(int i = 0; i < n; i++){
        dp[i] = 1;
        for(int j = 0; j < i; j++){
            if(a[j] < a[i] && dp[j] + 1 > dp[i]){
                dp[i] = dp[j] + 1;
            }
        }
        if(dp[i] > kq){
            kq = dp[i];
        }
    }
    return kq;
}

int main(){
    int a[] = {0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15};
    int b[] = {10, 22, 9, 33, 21, 50, 41, 60};
    printf("%d\n", day_tang(a, (int)(sizeof(a) / sizeof(a[0]))));
    printf("%d\n", day_tang(b, (int)(sizeof(b) / sizeof(b[0]))));
    return 0;
}
