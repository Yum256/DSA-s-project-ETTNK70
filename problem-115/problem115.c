#include<stdio.h>
#include<string.h>

void sinhNhiPhan(int n){
    char q[200][35];
    int dau = 0, cuoi = 0;
    strcpy(q[cuoi++], "1");
    for(int i = 1; i <= n; i++){
        char s[35];
        strcpy(s, q[dau++]);
        printf("%s ", s);
        if(cuoi + 2 < 200){
            strcpy(q[cuoi], s);
            strcat(q[cuoi], "0");
            cuoi++;
            strcpy(q[cuoi], s);
            strcat(q[cuoi], "1");
            cuoi++;
        }
    }
    printf("\n");
}

int main(){
    sinhNhiPhan(8);
    sinhNhiPhan(16);
    return 0;
}
