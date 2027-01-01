#include<stdio.h>

#define MAX 15

int ke[MAX][MAX];
int dd[MAX];
int duong[MAX];
int dem;

void quay_lui(int u, int n, int buoc){
    if(buoc == n){
        dem++;
        for(int i = 0; i < n; i++){
            printf("%d ", duong[i]);
        }
        printf("\n");
        return;
    }
    for(int v = 0; v < n; v++){
        if(ke[u][v] && !dd[v]){
            dd[v] = 1;
            duong[buoc] = v;
            quay_lui(v, n, buoc + 1);
            dd[v] = 0;
        }
    }
}

void in_hamilton(int n, int canh[][2], int m, int bat_dau){
    for(int i = 0; i < n; i++){
        dd[i] = 0;
        for(int j = 0; j < n; j++){
            ke[i][j] = 0;
        }
    }
    for(int i = 0; i < m; i++){
        int u = canh[i][0], v = canh[i][1];
        ke[u][v] = ke[v][u] = 1;
    }
    dem = 0;
    dd[bat_dau] = 1;
    duong[0] = bat_dau;
    quay_lui(bat_dau, n, 1);
    printf("Total: %d\n", dem);
}

int main(){
    int canh[][2] = {{0, 1}, {0, 2}, {0, 3}, {1, 2}, {1, 3}, {2, 3}};
    in_hamilton(4, canh, 6, 0);
    return 0;
}
