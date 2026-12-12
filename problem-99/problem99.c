#include<stdio.h>

#define MAX 20

void xoay90(int a[MAX][MAX], int n){
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            int tam = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = tam;
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n / 2; j++){
            int tam = a[i][j];
            a[i][j] = a[i][n - 1 - j];
            a[i][n - 1 - j] = tam;
        }
    }
}

int main(){
    int a[MAX][MAX] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    xoay90(a, 4);
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            printf("%2d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
