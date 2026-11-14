#include<stdio.h>

int tong_tang(int a[], int n){
    int dp[105];
    int kq = 0;
    for(int i = 0; i < n; i++){
        dp[i] = a[i];
        for(int j = 0; j < i; j++){
            if(a[j] < a[i] && dp[j] + a[i] > dp[i]){
                dp[i] = dp[j] + a[i];
            }
        }
        if(dp[i] > kq){
            kq = dp[i];
        }
    }
    return kq;
}

int main(){
    int a[] = {0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11};
    int b[] = {1, 101, 2, 3, 100, 4, 5};
    printf("%d\n", tong_tang(a, (int)(sizeof(a) / sizeof(a[0]))));
    printf("%d\n", tong_tang(b, (int)(sizeof(b) / sizeof(b[0]))));
    return 0;
}
