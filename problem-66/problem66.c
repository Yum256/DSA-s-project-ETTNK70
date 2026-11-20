#include<stdio.h>

#define MAX 20

void kahn(int ke[MAX][MAX], int n){
    int bac_vao[MAX] = {0};
    for(int u = 0; u < n; u++){
        for(int v = 0; v < n; v++){
            if(ke[u][v]){
                bac_vao[v]++;
            }
        }
    }
    int q[MAX], kq[MAX];
    int dau = 0, cuoi = 0, dem = 0;
    for(int i = 0; i < n; i++){
        if(bac_vao[i] == 0){
            q[cuoi++] = i;
        }
    }
    while(dau < cuoi){
        int u = q[dau++];
        kq[dem++] = u;
        for(int v = 0; v < n; v++){
            if(ke[u][v]){
                bac_vao[v]--;
                if(bac_vao[v] == 0){
                    q[cuoi++] = v;
                }
            }
        }
    }
    if(dem != n){
        printf("Graph has cycle\n");
        return;
    }
    for(int i = 0; i < dem; i++){
        printf("%d ", kq[i]);
    }
    printf("\n");
}

int main(){
    int ke1[MAX][MAX] = {0};
    int c1[][2] = {{5, 2}, {5, 0}, {4, 0}, {4, 1}, {2, 3}, {3, 1}};
    for(int i = 0; i < 6; i++){
        ke1[c1[i][0]][c1[i][1]] = 1;
    }
    int ke2[MAX][MAX] = {0};
    int c2[][2] = {{0, 1}, {1, 2}, {2, 0}};
    for(int i = 0; i < 3; i++){
        ke2[c2[i][0]][c2[i][1]] = 1;
    }
    kahn(ke1, 6);
    kahn(ke2, 3);
    return 0;
}
