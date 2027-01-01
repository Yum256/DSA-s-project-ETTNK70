#include<stdio.h>

int doi_dau_co_dieu_kien(int n, int co){
    unsigned int mat_na = 0u - (unsigned int)co;
    return (int)(((unsigned int)n ^ mat_na) + (unsigned int)co);
}

int main(){
    int gia_tri[] = {8, 8, -15, -15};
    int co[] = {1, 0, 1, 0};
    for(int i = 0; i < 4; i++){
        printf("n=%d, flag=%d -> %d\n", gia_tri[i], co[i], doi_dau_co_dieu_kien(gia_tri[i], co[i]));
    }
    return 0;
}
