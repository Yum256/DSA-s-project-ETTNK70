#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

Nut *them_dau(Nut *dau, int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->tiep = dau;
    return p;
}

Nut *thu_k_tu_cuoi(Nut *dau, int k){
    if(k <= 0){
        return NULL;
    }
    Nut *nhanh = dau, *cham = dau;
    for(int i = 0; i < k; i++){
        if(nhanh == NULL){
            return NULL;
        }
        nhanh = nhanh->tiep;
    }
    while(nhanh != NULL){
        nhanh = nhanh->tiep;
        cham = cham->tiep;
    }
    return cham;
}

void xoa_ds(Nut *dau){
    while(dau != NULL){
        Nut *tam = dau->tiep;
        free(dau);
        dau = tam;
    }
}

int main(){
    int a[] = {1, 2, 3, 4, 5};
    Nut *dau = NULL;
    for(int i = 4; i >= 0; i--){
        dau = them_dau(dau, a[i]);
    }
    int ks[2] = {2, 6};
    for(int i = 0; i < 2; i++){
        Nut *p = thu_k_tu_cuoi(dau, ks[i]);
        if(p != NULL){
            printf("k=%d -> %d\n", ks[i], p->gt);
        } else {
            printf("k=%d -> Not found\n", ks[i]);
        }
    }
    xoa_ds(dau);
    return 0;
}
