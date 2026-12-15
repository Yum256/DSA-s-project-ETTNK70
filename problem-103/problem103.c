#include<stdio.h>

#define MAX 20

int laToeplitz(int a[MAX][MAX], int m, int n){
    for(int i = 1; i < m; i++){
        for(int j = 1; j < n; j++){
            if(a[i][j] != a[i - 1][j - 1]){
                return 0;
            }
        }
    }
    return 1;
}

int main(){
    int a1[MAX][MAX] = {
        {3, 7, 0, 9, 8},
        {5, 3, 7, 0, 9},
        {6, 5, 3, 7, 0},
        {4, 6, 5, 3, 7}
    };
    int a2[MAX][MAX] = {
        {3, 7, 0},
        {5, 3, 8},
        {6, 5, 3}
    };
    printf("Matrix 1: %s\n", laToeplitz(a1, 4, 5) ? "Yes" : "No");
    printf("Matrix 2: %s\n", laToeplitz(a2, 3, 3) ? "Yes" : "No");
    return 0;
}
