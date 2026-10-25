#include<stdio.h>
#include<string.h>

#define MAX 15
#define VO_CUNG 1000000

int dx[4] = {1, 0, 0, -1};
int dy[4] = {0, -1, 1, 0};
int daTham[MAX][MAX];
int kq;

void quayLui(int a[MAX][MAX], int m, int n, int x, int y, int tx, int ty, int buoc){
    if(x == tx && y == ty){
        if(buoc < kq){
            kq = buoc;
        }
        return;
    }
    if(buoc >= kq){
        return;
    }
    daTham[x][y] = 1;
    for(int k = 0; k < 4; k++){
        int nx = x + dx[k];
        int ny = y + dy[k];
        if(nx >= 0 && nx < m && ny >= 0 && ny < n && a[nx][ny] == 1 && !daTham[nx][ny]){
            quayLui(a, m, n, nx, ny, tx, ty, buoc + 1);
        }
    }
    daTham[x][y] = 0;
}

void problem3(int a[MAX][MAX], int m, int n, int sx, int sy, int tx, int ty){
    memset(daTham, 0, sizeof(daTham));
    kq = VO_CUNG;
    if(a[sx][sy] == 1 && a[tx][ty] == 1){
        quayLui(a, m, n, sx, sy, tx, ty, 0);
    }
    if(kq == VO_CUNG){
        printf("No path\n");
    } else {
        printf("%d\n", kq);
    }
}

int main(){
    int a1[MAX][MAX] = {
        {1, 1, 1, 1, 1},
        {0, 1, 0, 0, 1},
        {1, 1, 1, 0, 1},
        {1, 0, 1, 1, 1},
        {1, 1, 1, 0, 1}
    };
    int a2[MAX][MAX] = {
        {1, 0, 0},
        {0, 1, 0},
        {0, 0, 1}
    };
    problem3(a1, 5, 5, 0, 0, 4, 4);
    problem3(a2, 3, 3, 0, 0, 2, 2);
    return 0;
}
