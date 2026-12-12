#include<stdio.h>

#define MAX 20

int demAm(int a[MAX][MAX], int m, int n){
    int i = 0, j = n - 1, dem = 0;
    while(i < m && j >= 0){
        if(a[i][j] < 0){
            dem += j + 1;
            i++;
        } else {
            j--;
        }
    }
    return dem;
}

int main(){
    int a[MAX][MAX] = {
        {-7, -3, -1, 3, 5},
        {-3, -2, 2, 4, 6},
        {-1, 1, 3, 5, 8},
        {3, 4, 7, 8, 9}
    };
    printf("%d\n", demAm(a, 4, 5));
    return 0;
}
