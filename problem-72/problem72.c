#include<stdio.h>

#define MAX 20
#define VO_CUNG 1000000

void dijkstra(int ke[MAX][MAX], int n, int nguon){
    int kc[MAX], dd[MAX] = {0};
    for(int i = 0; i < n; i++){
        kc[i] = VO_CUNG;
    }
    kc[nguon] = 0;
    for(int buoc = 0; buoc < n; buoc++){
        int u = -1, nho = VO_CUNG;
        for(int i = 0; i < n; i++){
            if(!dd[i] && kc[i] < nho){
                nho = kc[i];
                u = i;
            }
        }
        if(u == -1){
            break;
        }
        dd[u] = 1;
        for(int v = 0; v < n; v++){
            if(ke[u][v] > 0 && kc[u] + ke[u][v] < kc[v]){
                kc[v] = kc[u] + ke[u][v];
            }
        }
    }
    for(int i = 0; i < n; i++){
        printf("%d -> %d: %d\n", nguon, i, kc[i]);
    }
}

int main(){
    int ke[MAX][MAX] = {0};
    int canh[][3] = {
        {0, 1, 10}, {0, 4, 3}, {1, 2, 2}, {1, 4, 4},
        {2, 3, 9}, {3, 2, 7}, {4, 1, 1}, {4, 2, 8}, {4, 3, 2}
    };
    int m = (int)(sizeof(canh) / sizeof(canh[0]));
    for(int i = 0; i < m; i++){
        ke[canh[i][0]][canh[i][1]] = canh[i][2];
    }
    dijkstra(ke, 5, 0);
    return 0;
}
