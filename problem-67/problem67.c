#include<stdio.h>

#define MAX 20

void bao_dong(int ke[MAX][MAX], int n){
    int kq[MAX][MAX];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            kq[i][j] = (i == j) || ke[i][j];
        }
    }
    for(int k = 0; k < n; k++){
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                kq[i][j] = kq[i][j] || (kq[i][k] && kq[k][j]);
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%d ", kq[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int ke[MAX][MAX] = {0};
    int canh[][2] = {{0, 2}, {1, 0}, {3, 1}};
    for(int i = 0; i < 3; i++){
        ke[canh[i][0]][canh[i][1]] = 1;
    }
    bao_dong(ke, 4);
    return 0;
}
