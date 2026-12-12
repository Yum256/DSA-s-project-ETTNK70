#include<stdio.h>

#define MAX 15

int luu[MAX * 2];

void inDuong(int a[MAX][MAX], int m, int n, int i, int j, int dai){
    luu[dai++] = a[i][j];
    if(i == m - 1 && j == n - 1){
        for(int k = 0; k < dai; k++){
            printf("%d ", luu[k]);
        }
        printf("\n");
        return;
    }
    if(j + 1 < n){
        inDuong(a, m, n, i, j + 1, dai);
    }
    if(i + 1 < m){
        inDuong(a, m, n, i + 1, j, dai);
    }
}

int main(){
    int a[MAX][MAX] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    inDuong(a, 3, 3, 0, 0, 0);
    return 0;
}
