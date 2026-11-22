#include<stdio.h>

#define MAX 20

void dfs(int ke[MAX][MAX], int n, int u, int dd[]){
    dd[u] = 1;
    for(int v = 0; v < n; v++){
        if(ke[u][v] && !dd[v]){
            dfs(ke, n, v, dd);
        }
    }
}

int la_cay(int ke[MAX][MAX], int n, int m){
    if(m != n - 1){
        return 0;
    }
    int dd[MAX] = {0};
    dfs(ke, n, 0, dd);
    for(int i = 0; i < n; i++){
        if(!dd[i]){
            return 0;
        }
    }
    return 1;
}

int main(){
    int ke1[MAX][MAX] = {0};
    int c1[][2] = {{0, 1}, {1, 2}, {2, 3}, {3, 4}};
    for(int i = 0; i < 4; i++){
        ke1[c1[i][0]][c1[i][1]] = ke1[c1[i][1]][c1[i][0]] = 1;
    }
    int ke2[MAX][MAX] = {0};
    int c2[][2] = {{0, 1}, {1, 2}, {2, 0}, {3, 4}};
    for(int i = 0; i < 4; i++){
        ke2[c2[i][0]][c2[i][1]] = ke2[c2[i][1]][c2[i][0]] = 1;
    }
    printf("Graph 1: %s\n", la_cay(ke1, 5, 4) ? "Yes" : "No");
    printf("Graph 2: %s\n", la_cay(ke2, 5, 4) ? "Yes" : "No");
    return 0;
}
