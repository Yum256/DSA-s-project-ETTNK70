#include<stdio.h>

#define MAX 20

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void loang_mau(int a[MAX][MAX], int m, int n, int sx, int sy, int mauMoi){
    int mauCu = a[sx][sy];
    if(mauCu == mauMoi){
        return;
    }
    int qx[MAX * MAX], qy[MAX * MAX];
    int dau = 0, cuoi = 0;
    a[sx][sy] = mauMoi;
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
            if(nx >= 0 && nx < m && ny >= 0 && ny < n && a[nx][ny] == mauCu){
                a[nx][ny] = mauMoi;
                qx[cuoi] = nx;
                qy[cuoi] = ny;
                cuoi++;
            }
        }
    }
}

int main(){
    int a[MAX][MAX] = {
        {1, 1, 1, 2},
        {1, 1, 2, 2},
        {3, 1, 2, 3},
        {3, 3, 2, 3}
    };
    loang_mau(a, 4, 4, 1, 1, 9);
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
