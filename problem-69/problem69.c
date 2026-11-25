#include<stdio.h>

#define MAX 20

int co_chu_trinh(int ke[MAX][MAX], int n, int u, int tt[]){
    tt[u] = 1;
    for(int v = 0; v < n; v++){
        if(!ke[u][v]){
            continue;
        }
        if(tt[v] == 1){
            return 1;
        }
        if(tt[v] == 0 && co_chu_trinh(ke, n, v, tt)){
            return 1;
        }
    }
    tt[u] = 2;
    return 0;
}

int la_dag(int ke[MAX][MAX], int n){
    int tt[MAX] = {0};
    for(int i = 0; i < n; i++){
        if(tt[i] == 0 && co_chu_trinh(ke, n, i, tt)){
            return 0;
        }
    }
    return 1;
}

int main(){
    int ke1[MAX][MAX] = {0};
    int c1[][2] = {{0, 1}, {1, 2}, {0, 2}, {2, 3}};
    for(int i = 0; i < 4; i++){
        ke1[c1[i][0]][c1[i][1]] = 1;
    }
    int ke2[MAX][MAX] = {0};
    int c2[][2] = {{0, 1}, {1, 2}, {2, 0}};
    for(int i = 0; i < 3; i++){
        ke2[c2[i][0]][c2[i][1]] = 1;
    }
    printf("Graph 1: %s\n", la_dag(ke1, 4) ? "DAG" : "Not DAG");
    printf("Graph 2: %s\n", la_dag(ke2, 3) ? "DAG" : "Not DAG");
    return 0;
}
