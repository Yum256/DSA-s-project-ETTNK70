#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int soSanhKyTu(const void *x, const void *y){
    return *(const char*)x - *(const char*)y;
}

void nhomAnagram(char tu[][30], int n){
    char khoa[50][30];
    int daDung[50] = {0};
    for(int i = 0; i < n; i++){
        strcpy(khoa[i], tu[i]);
        qsort(khoa[i], strlen(khoa[i]), sizeof(char), soSanhKyTu);
    }
    for(int i = 0; i < n; i++){
        if(daDung[i]){
            continue;
        }
        daDung[i] = 1;
        printf("%s", tu[i]);
        for(int j = i + 1; j < n; j++){
            if(!daDung[j] && strcmp(khoa[i], khoa[j]) == 0){
                daDung[j] = 1;
                printf(", %s", tu[j]);
            }
        }
        printf("\n");
    }
}

int main(){
    char tu[][30] = {
        "CARS", "REPAID", "DUES", "NOSE", "SIGNED", "LANE",
        "PAIRED", "ARCS", "GRAB", "USED", "ONES", "BRAG",
        "SUED", "LEAN", "SCAR", "DESIGN"
    };
    int n = (int)(sizeof(tu) / sizeof(tu[0]));
    nhomAnagram(tu, n);
    return 0;
}
