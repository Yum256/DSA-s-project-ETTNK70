#include<stdio.h>
#include<string.h>

#define MAX 20

int dx[4] = {-1, 0, 0, 1};
int dy[4] = {0, -1, 1, 0};

int leeBFS(int a[MAX][MAX], int m, int n, int sx, int sy, int tx, int ty){
    if(a[sx][sy] == 0 || a[tx][ty] == 0){
        return -1;
    }
    int d[MAX][MAX];
    int qx[MAX * MAX], qy[MAX * MAX];
    int dau = 0, cuoi = 0;
    memset(d, -1, sizeof(d));
    d[sx][sy] = 0;
    qx[cuoi] = sx;
    qy[cuoi] = sy;
    cuoi++;
    while(dau < cuoi){
        int x = qx[dau];
        int y = qy[dau];
        dau++;
        if(x == tx && y == ty){
            return d[x][y];
        }
        for(int k = 0; k < 4; k++){
            int nx = x + dx[k];
            int ny = y + dy[k];
            if(nx >= 0 && nx < m && ny >= 0 && ny < n && a[nx][ny] == 1 && d[nx][ny] == -1){
                d[nx][ny] = d[x][y] + 1;
                qx[cuoi] = nx;
                qy[cuoi] = ny;
                cuoi++;
            }
        }
    }
    return -1;
}

int main(){
    int a[MAX][MAX] = {
        {1, 1, 1, 1, 1},
        {0, 1, 0, 0, 1},
        {1, 1, 1, 0, 1},
        {1, 0, 1, 1, 1},
        {1, 1, 1, 0, 1}
    };
    printf("%d\n", leeBFS(a, 5, 5, 0, 0, 4, 4));
    printf("%d\n", leeBFS(a, 5, 5, 0, 0, 1, 0));
    return 0;
}
