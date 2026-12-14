#include<stdio.h>

#define MAX 20

int tien_to[MAX + 1][MAX + 1];

void tienXuLy(int a[MAX][MAX], int m, int n){
    for(int i = 0; i <= m; i++){
        for(int j = 0; j <= n; j++){
            tien_to[i][j] = 0;
        }
    }
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            tien_to[i][j] = a[i - 1][j - 1] + tien_to[i - 1][j] + tien_to[i][j - 1] - tien_to[i - 1][j - 1];
        }
    }
}

int tongCon(int r1, int c1, int r2, int c2){
    return tien_to[r2 + 1][c2 + 1] - tien_to[r1][c2 + 1] - tien_to[r2 + 1][c1] + tien_to[r1][c1];
}

int main(){
    int a[MAX][MAX] = {
        {0, 2, 5, 4, 1},
        {4, 8, 2, 3, 7},
        {6, 3, 4, 6, 2},
        {7, 3, 1, 8, 3},
        {1, 5, 7, 9, 4}
    };
    tienXuLy(a, 5, 5);
    printf("sum(1,1..3,3) = %d\n", tongCon(1, 1, 3, 3));
    printf("sum(2,2..4,4) = %d\n", tongCon(2, 2, 4, 4));
    return 0;
}
