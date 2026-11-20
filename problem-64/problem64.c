#include<stdio.h>

#define MAX 20

int la_hai_phia(int ke[MAX][MAX], int n){
    int mau[MAX];
    for(int i = 0; i < n; i++){
        mau[i] = -1;
    }
    for(int s = 0; s < n; s++){
        if(mau[s] != -1){
            continue;
        }
        int q[MAX];
        int dau = 0, cuoi = 0;
        mau[s] = 0;
        q[cuoi++] = s;
        while(dau < cuoi){
            int u = q[dau++];
            for(int v = 0; v < n; v++){
                if(!ke[u][v]){
                    continue;
                }
                if(mau[v] == -1){
                    mau[v] = 1 - mau[u];
                    q[cuoi++] = v;
                } else if(mau[v] == mau[u]){
                    return 0;
                }
            }
        }
    }
    return 1;
}

int main(){
    int ke1[MAX][MAX] = {0};
    int c1[][2] = {{0, 1}, {1, 2}, {2, 3}, {3, 0}};
    for(int i = 0; i < 4; i++){
        ke1[c1[i][0]][c1[i][1]] = ke1[c1[i][1]][c1[i][0]] = 1;
    }
    int ke2[MAX][MAX] = {0};
    int c2[][2] = {{0, 1}, {1, 2}, {2, 0}};
    for(int i = 0; i < 3; i++){
        ke2[c2[i][0]][c2[i][1]] = ke2[c2[i][1]][c2[i][0]] = 1;
    }
    printf("4-cycle: %s\n", la_hai_phia(ke1, 4) ? "Bipartite" : "Not bipartite");
    printf("3-cycle: %s\n", la_hai_phia(ke2, 3) ? "Bipartite" : "Not bipartite");
    return 0;
}
