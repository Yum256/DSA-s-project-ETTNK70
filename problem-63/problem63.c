#include<stdio.h>

#define MAX 20

int ke[MAX][MAX];
int dd[MAX], den[MAX], roi[MAX];
int thoi_gian;

void dfs(int u, int n){
    dd[u] = 1;
    den[u] = ++thoi_gian;
    for(int v = 0; v < n; v++){
        if(ke[u][v] && !dd[v]){
            dfs(v, n);
        }
    }
    roi[u] = ++thoi_gian;
}

int main(){
    int n = 6;
    int canh[][2] = {{0, 1}, {0, 2}, {2, 3}, {2, 4}, {3, 1}, {3, 5}, {4, 5}};
    int m = (int)(sizeof(canh) / sizeof(canh[0]));
    for(int i = 0; i < m; i++){
        ke[canh[i][0]][canh[i][1]] = 1;
    }
    thoi_gian = 0;
    for(int i = 0; i < n; i++){
        if(!dd[i]){
            dfs(i, n);
        }
    }
    for(int i = 0; i < n; i++){
        printf("Vertex %d: (%d, %d)\n", i, den[i], roi[i]);
    }
    return 0;
}
