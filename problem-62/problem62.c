#include<stdio.h>

#define MAX 20

int ke[MAX][MAX];

void dfs_dq(int u, int n, int dd[]){
    dd[u] = 1;
    printf("%d ", u);
    for(int v = 0; v < n; v++){
        if(ke[u][v] && !dd[v]){
            dfs_dq(v, n, dd);
        }
    }
}

void dfs_lap(int bat_dau, int n, int dd[]){
    int ngan_xep[MAX];
    int dinh = 0;
    ngan_xep[dinh++] = bat_dau;
    while(dinh > 0){
        int u = ngan_xep[--dinh];
        if(dd[u]){
            continue;
        }
        dd[u] = 1;
        printf("%d ", u);
        for(int v = n - 1; v >= 0; v--){
            if(ke[u][v] && !dd[v]){
                ngan_xep[dinh++] = v;
            }
        }
    }
}

int main(){
    int n = 7;
    int canh[][2] = {{0, 1}, {0, 2}, {1, 3}, {1, 4}, {2, 5}, {2, 6}};
    int m = (int)(sizeof(canh) / sizeof(canh[0]));
    for(int i = 0; i < m; i++){
        int u = canh[i][0], v = canh[i][1];
        ke[u][v] = ke[v][u] = 1;
    }
    int dd1[MAX] = {0}, dd2[MAX] = {0};
    printf("Rec : ");
    dfs_dq(0, n, dd1);
    printf("\nIter: ");
    dfs_lap(0, n, dd2);
    printf("\n");
    return 0;
}
