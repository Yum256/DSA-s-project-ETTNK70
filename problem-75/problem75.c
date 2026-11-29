#include<stdio.h>

#define MAX 20

void to_mau(int ke[MAX][MAX], int n){
    int mau[MAX];
    for(int i = 0; i < n; i++){
        mau[i] = -1;
    }
    for(int u = 0; u < n; u++){
        int da_dung[MAX] = {0};
        for(int v = 0; v < n; v++){
            if(ke[u][v] && mau[v] != -1){
                da_dung[mau[v]] = 1;
            }
        }
        int c = 0;
        while(da_dung[c]){
            c++;
        }
        mau[u] = c;
    }
    for(int i = 0; i < n; i++){
        printf("Vertex %d -> color %d\n", i, mau[i]);
    }
}

int main(){
    int ke[MAX][MAX] = {0};
    int canh[][2] = {{0, 1}, {0, 4}, {0, 5}, {4, 5}, {1, 4}, {1, 3}, {2, 3}, {2, 4}};
    for(int i = 0; i < 8; i++){
        int u = canh[i][0], v = canh[i][1];
        ke[u][v] = ke[v][u] = 1;
    }
    to_mau(ke, 6);
    return 0;
}
