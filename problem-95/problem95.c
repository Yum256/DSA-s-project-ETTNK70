#include<stdio.h>

#define MAX 20

void datKhong(int a[MAX][MAX], int m, int n){
    int hang0 = 0, cot0 = 0;
    for(int j = 0; j < n; j++){
        if(a[0][j] == 0){
            hang0 = 1;
        }
    }
    for(int i = 0; i < m; i++){
        if(a[i][0] == 0){
            cot0 = 1;
        }
    }
    for(int i = 1; i < m; i++){
        for(int j = 1; j < n; j++){
            if(a[i][j] == 0){
                a[i][0] = 0;
                a[0][j] = 0;
            }
        }
    }
    for(int i = 1; i < m; i++){
        for(int j = 1; j < n; j++){
            if(a[i][0] == 0 || a[0][j] == 0){
                a[i][j] = 0;
            }
        }
    }
    if(hang0){
        for(int j = 0; j < n; j++){
            a[0][j] = 0;
        }
    }
    if(cot0){
        for(int i = 0; i < m; i++){
            a[i][0] = 0;
        }
    }
}

void inMT(int a[MAX][MAX], int m, int n){
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int a[MAX][MAX] = {
        {1, 1, 0, 1, 1},
        {1, 1, 1, 1, 1},
        {1, 1, 0, 1, 1},
        {1, 1, 1, 1, 1},
        {0, 1, 1, 1, 1}
    };
    datKhong(a, 5, 5);
    inMT(a, 5, 5);
    return 0;
}
