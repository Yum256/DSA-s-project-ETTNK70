#include<stdio.h>
#include<string.h>

#define MAX 15

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
int daTham[MAX][MAX];
int dem;

void quayLui(int a[MAX][MAX], int n, int x, int y){
    if(x == n - 1 && y == n - 1){
        dem++;
        return;
    }
    daTham[x][y] = 1;
    for(int k = 0; k < 4; k++){
        int nx = x + dx[k];
        int ny = y + dy[k];
        if(nx >= 0 && nx < n && ny >= 0 && ny < n && a[nx][ny] == 1 && !daTham[nx][ny]){
            quayLui(a, n, nx, ny);
        }
    }
    daTham[x][y] = 0;
}

void problem5(int a[MAX][MAX], int n){
    memset(daTham, 0, sizeof(daTham));
    dem = 0;
    if(a[0][0] == 1 && a[n - 1][n - 1] == 1){
        quayLui(a, n, 0, 0);
    }
    printf("%d\n", dem);
}

int main(){
    int a1[MAX][MAX] = {
        {1, 1, 1, 1},
        {1, 1, 0, 1},
        {0, 1, 0, 1},
        {1, 1, 1, 1}
    };
    int a2[MAX][MAX] = {
        {1, 1, 0},
        {0, 0, 1},
        {1, 1, 1}
    };
    problem5(a1, 4);
    problem5(a2, 3);
    return 0;
}
