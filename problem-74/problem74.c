#include<stdio.h>
#include<string.h>

int ghep_chong(const char a[], const char b[], char kq[]){
    int m = (int)strlen(a);
    int n = (int)strlen(b);
    int lon = 0;
    int gh = m < n ? m : n;
    for(int d = 1; d <= gh; d++){
        if(strncmp(a + m - d, b, (size_t)d) == 0){
            lon = d;
        }
    }
    strcpy(kq, a);
    strcat(kq, b + lon);
    return lon;
}

void sieu_xau(char ds[][100], int n){
    while(n > 1){
        int lon_c = -1, p = 0, q = 1;
        char tam[200], tot[200];
        tot[0] = '\0';
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(i == j){
                    continue;
                }
                int c = ghep_chong(ds[i], ds[j], tam);
                if(c > lon_c){
                    lon_c = c;
                    p = i;
                    q = j;
                    strcpy(tot, tam);
                }
            }
        }
        strcpy(ds[p], tot);
        strcpy(ds[q], ds[n - 1]);
        n--;
    }
    printf("%s\n", ds[0]);
}

int main(){
    char ds[][100] = {"CATGC", "CTAAGT", "GCTA", "TTCA", "ATGCATC"};
    sieu_xau(ds, 5);
    return 0;
}
