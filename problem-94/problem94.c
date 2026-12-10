#include<stdio.h>

#define MAX 20

void inXoanOc(int a[MAX][MAX], int m, int n){
    int tren = 0, duoi = m - 1, trai = 0, phai = n - 1;
    while(tren <= duoi && trai <= phai){
        for(int j = trai; j <= phai; j++){
            printf("%d ", a[tren][j]);
        }
        tren++;
        for(int i = tren; i <= duoi; i++){
            printf("%d ", a[i][phai]);
        }
        phai--;
        if(tren <= duoi){
            for(int j = phai; j >= trai; j--){
                printf("%d ", a[duoi][j]);
            }
            duoi--;
        }
        if(trai <= phai){
            for(int i = duoi; i >= tren; i--){
                printf("%d ", a[i][trai]);
            }
            trai++;
        }
    }
    printf("\n");
}

int main(){
    int a1[MAX][MAX] = {
        {1, 2, 3, 4},
        {12, 13, 14, 5},
        {11, 16, 15, 6},
        {10, 9, 8, 7}
    };
    int a2[MAX][MAX] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    inXoanOc(a1, 4, 4);
    inXoanOc(a2, 2, 3);
    return 0;
}
