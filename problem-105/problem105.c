#include<stdio.h>

#define MAX 20

void dienSo(int a[MAX][MAX], int m, int n){
    int tren = 0, duoi = m - 1, trai = 0, phai = n - 1;
    int gt = 1;
    while(tren <= duoi && trai <= phai){
        for(int j = trai; j <= phai; j++) a[tren][j] = gt;
        tren++;
        for(int i = tren; i <= duoi; i++) a[i][phai] = gt;
        phai--;
        if(tren <= duoi){
            for(int j = phai; j >= trai; j--) a[duoi][j] = gt;
            duoi--;
        }
        if(trai <= phai){
            for(int i = duoi; i >= tren; i--) a[i][trai] = gt;
            trai++;
        }
        gt = 1 - gt;
    }
}

int main(){
    int a[MAX][MAX];
    dienSo(a, 6, 7);
    for(int i = 0; i < 6; i++){
        for(int j = 0; j < 7; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
