#include<stdio.h>
#include<string.h>

#define MAX 20

int dx[8] = {2, 2, -2, -2, 1, 1, -1, -1};
int dy[8] = {1, -1, 1, -1, 2, -2, 2, -2};

int maDi(int n, int sx, int sy, int tx, int ty){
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
        for(int k = 0; k < 8; k++){
            int nx = x + dx[k];
            int ny = y + dy[k];
            if(nx >= 0 && nx < n && ny >= 0 && ny < n && d[nx][ny] == -1){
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
    printf("8x8 (0,7)->(7,0): %d\n", maDi(8, 0, 7, 7, 0));
    printf("8x8 (0,0)->(1,1): %d\n", maDi(8, 0, 0, 1, 1));
    return 0;
}
