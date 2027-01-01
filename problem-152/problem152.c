#include<stdio.h>
#include<string.h>

#define MAX 15

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
int dd[MAX][MAX];
int kq;

void quay_lui(int a[MAX][MAX], int m, int n, int x, int y, int tx, int ty, int buoc){
    if(x == tx && y == ty){
        if(buoc > kq){
            kq = buoc;
        }
        return;
    }
    dd[x][y] = 1;
    for(int k = 0; k < 4; k++){
        int nx = x + dx[k];
        int ny = y + dy[k];
        if(nx >= 0 && nx < m && ny >= 0 && ny < n && a[nx][ny] == 1 && !dd[nx][ny]){
            quay_lui(a, m, n, nx, ny, tx, ty, buoc + 1);
        }
    }
    dd[x][y] = 0;
}

int duong_dai_nhat(int a[MAX][MAX], int m, int n, int sx, int sy, int tx, int ty){
    memset(dd, 0, sizeof(dd));
    kq = -1;
    if(a[sx][sy] == 1 && a[tx][ty] == 1){
        quay_lui(a, m, n, sx, sy, tx, ty, 0);
    }
    return kq;
}

int main(){
    int a1[MAX][MAX] = {
        {1, 1, 1, 1, 1},
        {1, 0, 1, 1, 1},
        {1, 1, 1, 0, 1},
        {1, 0, 1, 1, 1}
    };
    int a2[MAX][MAX] = {
        {1, 0, 0},
        {0, 0, 0},
        {0, 0, 1}
    };
    printf("%d\n", duong_dai_nhat(a1, 4, 5, 0, 0, 3, 4));
    printf("%d\n", duong_dai_nhat(a2, 3, 3, 0, 0, 2, 2));
    return 0;
}
