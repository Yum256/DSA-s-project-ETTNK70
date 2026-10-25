#include<stdio.h>
#include<string.h>

#define MAX 15

int dx[4] = {-1, 0, 0, 1};
int dy[4] = {0, -1, 1, 0};
int daTham[MAX][MAX];
int duongX[MAX * MAX], duongY[MAX * MAX];

int timDuong(int a[MAX][MAX], int n, int x, int y, int dai){
    duongX[dai] = x;
    duongY[dai] = y;
    if(x == n - 1 && y == n - 1){
        for(int i = 0; i <= dai; i++){
            printf("(%d, %d)", duongX[i], duongY[i]);
            if(i < dai){
                printf(" -> ");
            }
        }
        printf("\n");
        return 1;
    }
    daTham[x][y] = 1;
    int buoc = a[x][y];
    for(int k = 0; k < 4; k++){
        int nx = x + dx[k] * buoc;
        int ny = y + dy[k] * buoc;
        if(nx >= 0 && nx < n && ny >= 0 && ny < n && !daTham[nx][ny]){
            if(timDuong(a, n, nx, ny, dai + 1)){
                return 1;
            }
        }
    }
    daTham[x][y] = 0;
    return 0;
}

void problem4(int a[MAX][MAX], int n){
    memset(daTham, 0, sizeof(daTham));
    if(!timDuong(a, n, 0, 0, 0)){
        printf("No path\n");
    }
}

int main(){
    int a1[MAX][MAX] = {
        {2, 1, 1, 0},
        {1, 1, 1, 2},
        {1, 0, 1, 1},
        {1, 1, 1, 1}
    };
    int a2[MAX][MAX] = {
        {3, 0, 0},
        {0, 0, 0},
        {0, 0, 1}
    };
    problem4(a1, 4);
    problem4(a2, 3);
    return 0;
}
