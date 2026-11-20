#include<stdio.h>

#define MAX 20

int ke[MAX][MAX];
int dd[MAX], ngan_xep[MAX];
int dinh;

void dfs(int u, int n){
    dd[u] = 1;
    for(int v = 0; v < n; v++){
        if(ke[u][v] && !dd[v]){
            dfs(v, n);
        }
    }
    ngan_xep[dinh++] = u;
}

int main(){
    int n = 6;
    int canh[][2] = {{5, 2}, {5, 0}, {4, 0}, {4, 1}, {2, 3}, {3, 1}};
    int m = (int)(sizeof(canh) / sizeof(canh[0]));
    for(int i = 0; i < m; i++){
        ke[canh[i][0]][canh[i][1]] = 1;
    }
    dinh = 0;
    for(int i = 0; i < n; i++){
        if(!dd[i]){
            dfs(i, n);
        }
    }
    for(int i = dinh - 1; i >= 0; i--){
        printf("%d ", ngan_xep[i]);
    }
    printf("\n");
    return 0;
}
