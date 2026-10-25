#include<stdio.h>
#include<string.h>

#define MAX 8

int ban[MAX][MAX];
int dx[8] = {2, 1, -1, -2, -2, -1, 1, 2};
int dy[8] = {1, 2, 2, 1, -1, -2, -2, -1};
int dem, gioiHan;

void inBan(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%2d ", ban[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void quayLui(int x, int y, int buoc, int n){
    ban[x][y] = buoc;
    if(buoc == n * n){
        dem++;
        if(dem <= gioiHan){
            inBan(n);
        }
        ban[x][y] = 0;
        return;
    }
    for(int k = 0; k < 8; k++){
        int nx = x + dx[k];
        int ny = y + dy[k];
        if(nx >= 0 && nx < n && ny >= 0 && ny < n && ban[nx][ny] == 0){
            quayLui(nx, ny, buoc + 1, n);
        }
    }
    ban[x][y] = 0;
}

void problem2(int n, int gh){
    dem = 0;
    gioiHan = gh;
    memset(ban, 0, sizeof(ban));
    printf("N = %d:\n", n);
    quayLui(0, 0, 1, n);
    printf("Total tours: %d\n\n", dem);
}

int main(){
    problem2(4, 5);
    problem2(5, 2);
    return 0;
}
