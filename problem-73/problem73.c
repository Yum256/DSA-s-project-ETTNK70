#include<stdio.h>

#define MAX 10
#define VO_CUNG 1000000

void floyd_warshall(int a[MAX][MAX], int n){
    int kc[MAX][MAX];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            kc[i][j] = a[i][j];
        }
    }
    for(int k = 0; k < n; k++){
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(kc[i][k] < VO_CUNG && kc[k][j] < VO_CUNG && kc[i][k] + kc[k][j] < kc[i][j]){
                    kc[i][j] = kc[i][k] + kc[k][j];
                }
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(kc[i][j] >= VO_CUNG){
                printf("INF ");
            } else {
                printf("%3d ", kc[i][j]);
            }
        }
        printf("\n");
    }
}

int main(){
    int a[MAX][MAX] = {
        {0, VO_CUNG, -2, VO_CUNG},
        {4, 0, 3, VO_CUNG},
        {VO_CUNG, VO_CUNG, 0, 2},
        {VO_CUNG, -1, VO_CUNG, 0}
    };
    floyd_warshall(a, 4);
    return 0;
}
