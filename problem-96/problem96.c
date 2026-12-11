#include<stdio.h>

#define MAX 20

void inCheo(int a[MAX][MAX], int m, int n){
    for(int d = 0; d <= m + n - 2; d++){
        int i = (d < m) ? d : m - 1;
        int j = d - i;
        while(i >= 0 && j < n){
            printf("%d ", a[i][j]);
            i--;
            j++;
        }
        printf("\n");
    }
}

int main(){
    int a[MAX][MAX] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    inCheo(a, 3, 4);
    return 0;
}
