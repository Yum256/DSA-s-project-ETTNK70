#include<stdio.h>

#define MAX 20

int ke[MAX][MAX];

void bfsLap(int n, int dauDinh, int daTham[]){
    int q[MAX];
    int dau = 0, cuoi = 0;
    daTham[dauDinh] = 1;
    q[cuoi++] = dauDinh;
    while(dau < cuoi){
        int u = q[dau++];
        printf("%d ", u);
        for(int v = 0; v < n; v++){
            if(ke[u][v] && !daTham[v]){
                daTham[v] = 1;
                q[cuoi++] = v;
            }
        }
    }
}

void bfsDeQuyHam(int n, int q[], int dau, int cuoi, int daTham[]){
    if(dau >= cuoi){
        return;
    }
    int u = q[dau++];
    printf("%d ", u);
    for(int v = 0; v < n; v++){
        if(ke[u][v] && !daTham[v]){
            daTham[v] = 1;
            q[cuoi++] = v;
        }
    }
    bfsDeQuyHam(n, q, dau, cuoi, daTham);
}

int main(){
    int n = 7;
    int canh[][2] = {{0, 1}, {0, 2}, {1, 3}, {1, 4}, {2, 5}, {2, 6}};
    int m = (int)(sizeof(canh) / sizeof(canh[0]));
    for(int i = 0; i < m; i++){
        int u = canh[i][0], v = canh[i][1];
        ke[u][v] = ke[v][u] = 1;
    }
    int t1[MAX] = {0};
    printf("Iter: ");
    bfsLap(n, 0, t1);
    printf("\n");

    int t2[MAX] = {0}, q[MAX];
    t2[0] = 1;
    q[0] = 0;
    printf("Rec : ");
    bfsDeQuyHam(n, q, 0, 1, t2);
    printf("\n");
    return 0;
}
