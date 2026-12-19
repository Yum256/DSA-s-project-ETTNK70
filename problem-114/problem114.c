#include<stdio.h>
#include<string.h>

#define MAX 20

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void bfs(int a[MAX][MAX], int daTham[MAX][MAX], int m, int n, int sx, int sy){
    int qx[MAX * MAX], qy[MAX * MAX];
    int dau = 0, cuoi = 0;
    daTham[sx][sy] = 1;
    qx[cuoi] = sx;
    qy[cuoi] = sy;
    cuoi++;
    while(dau < cuoi){
        int x = qx[dau];
        int y = qy[dau];
        dau++;
        for(int k = 0; k < 8; k++){
            int nx = x + dx[k];
            int ny = y + dy[k];
            if(nx >= 0 && nx < m && ny >= 0 && ny < n && a[nx][ny] == 1 && !daTham[nx][ny]){
                daTham[nx][ny] = 1;
                qx[cuoi] = nx;
                qy[cuoi] = ny;
                cuoi++;
            }
        }
    }
}

int demDao(int a[MAX][MAX], int m, int n){
    int daTham[MAX][MAX];
    memset(daTham, 0, sizeof(daTham));
    int dem = 0;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i][j] == 1 && !daTham[i][j]){
                bfs(a, daTham, m, n, i, j);
                dem++;
            }
        }
    }
    return dem;
}

int main(){
    int a[MAX][MAX] = {
        {1, 0, 1, 0, 0},
        {0, 0, 0, 0, 1},
        {1, 1, 0, 0, 1},
        {0, 0, 0, 0, 0},
        {1, 0, 1, 1, 0}
    };
    printf("%d\n", demDao(a, 5, 5));
    return 0;
}
