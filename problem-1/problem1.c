#include<stdio.h>
#include<string.h>

#define MAX 12

char ban[MAX][MAX];
int cot[MAX], cheo1[2 * MAX], cheo2[2 * MAX];
int dem;

void inBan(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%c ", ban[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void quayLui(int hang, int n){
    if(hang == n){
        dem++;
        inBan(n);
        return;
    }
    for(int j = 0; j < n; j++){
        if(!cot[j] && !cheo1[hang - j + n] && !cheo2[hang + j]){
            ban[hang][j] = 'Q';
            cot[j] = cheo1[hang - j + n] = cheo2[hang + j] = 1;
            quayLui(hang + 1, n);
            ban[hang][j] = '-';
            cot[j] = cheo1[hang - j + n] = cheo2[hang + j] = 0;
        }
    }
}

void problem1(int n){
    dem = 0;
    memset(cot, 0, sizeof(cot));
    memset(cheo1, 0, sizeof(cheo1));
    memset(cheo2, 0, sizeof(cheo2));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            ban[i][j] = '-';
        }
    }
    printf("N = %d:\n", n);
    quayLui(0, n);
    printf("Total: %d\n\n", dem);
}

int main(){
    problem1(4);
    problem1(3);
    return 0;
}
