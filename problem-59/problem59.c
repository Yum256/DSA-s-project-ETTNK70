#include<stdio.h>

int tich_lon(int n){
    int dp[105] = {0};
    for(int i = 2; i <= n; i++){
        int lon = 0;
        for(int j = 1; j <= i / 2; j++){
            int p1 = j * (i - j);
            int p2 = j * dp[i - j];
            int ht = p1 > p2 ? p1 : p2;
            if(ht > lon){
                lon = ht;
            }
        }
        dp[i] = lon;
    }
    return dp[n];
}

int main(){
    printf("n=10 -> %d\n", tich_lon(10));
    printf("n=15 -> %d\n", tich_lon(15));
    printf("n=4  -> %d\n", tich_lon(4));
    return 0;
}
