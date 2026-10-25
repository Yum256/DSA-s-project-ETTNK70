#include<stdio.h>

#define MAX 15

int ke[MAX][MAX];
int mau[MAX];
int dem;

int hopLe(int v, int m, int n){
    for(int u = 0; u < n; u++){
        if(ke[v][u] && mau[u] == m){
            return 0;
        }
    }
    return 1;
}

void quayLui(int v, int n, int k){
    if(v == n){
        dem++;
        for(int i = 0; i < n; i++){
            printf("%d ", mau[i]);
        }
        printf("\n");
        return;
    }
    for(int m = 1; m <= k; m++){
        if(hopLe(v, m, n)){
            mau[v] = m;
            quayLui(v + 1, n, k);
            mau[v] = 0;
        }
    }
}

void problem6(int n, int k, int canh[][2], int m){
    for(int i = 0; i < n; i++){
        mau[i] = 0;
        for(int j = 0; j < n; j++){
            ke[i][j] = 0;
        }
    }
    for(int i = 0; i < m; i++){
        int u = canh[i][0];
        int v = canh[i][1];
        ke[u][v] = ke[v][u] = 1;
    }
    dem = 0;
    printf("n = %d, k = %d:\n", n, k);
    quayLui(0, n, k);
    printf("Total: %d\n\n", dem);
}

int main(){
    int canh1[][2] = {{0, 1}, {0, 4}, {0, 5}, {4, 5}, {1, 4}, {1, 3}, {2, 3}, {2, 4}};
    int canh2[][2] = {{0, 1}, {1, 2}, {2, 0}};
    problem6(6, 3, canh1, 8);
    problem6(3, 2, canh2, 3);
    return 0;
}
