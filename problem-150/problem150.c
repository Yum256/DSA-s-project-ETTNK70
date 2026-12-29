#include<stdio.h>
#include<stdlib.h>

typedef struct NutNhiPhan {
    struct NutNhiPhan *con[2];
    int laCuoi;
} NutNhiPhan;

NutNhiPhan *taoNut(void){
    NutNhiPhan *p = (NutNhiPhan*)malloc(sizeof(NutNhiPhan));
    p->con[0] = p->con[1] = NULL;
    p->laCuoi = 0;
    return p;
}

int chenHang(NutNhiPhan *goc, int hang[], int n){
    NutNhiPhan *ht = goc;
    for(int i = 0; i < n; i++){
        int b = hang[i];
        if(ht->con[b] == NULL){
            ht->con[b] = taoNut();
        }
        ht = ht->con[b];
    }
    if(ht->laCuoi){
        return 0;
    }
    ht->laCuoi = 1;
    return 1;
}

void giaiPhong(NutNhiPhan *goc){
    if(goc == NULL){
        return;
    }
    giaiPhong(goc->con[0]);
    giaiPhong(goc->con[1]);
    free(goc);
}

int main(){
    int a[5][5] = {
        {1, 0, 0, 1, 0},
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {0, 0, 1, 1, 0},
        {0, 1, 1, 0, 0}
    };
    NutNhiPhan *goc = taoNut();
    for(int i = 0; i < 5; i++){
        if(!chenHang(goc, a[i], 5)){
            printf("Duplicate row: %d\n", i + 1);
        }
    }
    giaiPhong(goc);
    return 0;
}
