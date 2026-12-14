#include<stdio.h>

#define MAX 20

void timTatCa(int a[MAX][MAX], int m, int n, int x){
    int i = 0, j = n - 1, thay = 0;
    while(i < m && j >= 0){
        if(a[i][j] == x){
            int c = j;
            while(c >= 0 && a[i][c] == x){
                printf("(%d, %d) ", i, c);
                thay = 1;
                c--;
            }
            i++;
        } else if(a[i][j] > x){
            j--;
        } else {
            i++;
        }
    }
    if(!thay){
        printf("Not found");
    }
    printf("\n");
}

int main(){
    int a[MAX][MAX] = {
        {-4, -3, -1, 3, 5},
        {-3, -2, 2, 4, 6},
        {-1, 1, 3, 5, 8},
        {3, 4, 7, 8, 9}
    };
    timTatCa(a, 4, 5, 3);
    timTatCa(a, 4, 5, 10);
    return 0;
}
