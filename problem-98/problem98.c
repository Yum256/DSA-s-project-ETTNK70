#include<stdio.h>

#define MAX 20

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void loang(int a[MAX][MAX], int m, int n, int x, int y){
    a[x][y] = 2;
    for(int k = 0; k < 8; k++){
        int nx = x + dx[k];
        int ny = y + dy[k];
        if(nx >= 0 && nx < m && ny >= 0 && ny < n && a[nx][ny] == 0){
            loang(a, m, n, nx, ny);
        }
    }
}

void thayKhong(int a[MAX][MAX], int m, int n){
    for(int i = 0; i < m; i++){
        if(a[i][0] == 0) loang(a, m, n, i, 0);
        if(a[i][n - 1] == 0) loang(a, m, n, i, n - 1);
    }
    for(int j = 0; j < n; j++){
        if(a[0][j] == 0) loang(a, m, n, 0, j);
        if(a[m - 1][j] == 0) loang(a, m, n, m - 1, j);
    }
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] == 2){
                a[i][j] = 1;
            }
        }
    }
}

int main(){
    int a[MAX][MAX] = {
        {1, 1, 1, 1, 0, 0},
        {1, 0, 1, 1, 0, 1},
        {1, 1, 1, 1, 1, 1},
        {1, 0, 1, 0, 1, 1},
        {1, 1, 1, 1, 1, 1}
    };
    thayKhong(a, 5, 6);
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 6; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
