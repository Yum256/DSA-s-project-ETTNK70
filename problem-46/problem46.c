#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

Nut *themDau(Nut *dau, int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->tiep = dau;
    return p;
}

Nut *tron(Nut *a, Nut *b){
    Nut gia;
    Nut *cuoi = &gia;
    gia.tiep = NULL;
    while(a != NULL && b != NULL){
        if(a->gt <= b->gt){
            cuoi->tiep = a;
            a = a->tiep;
        } else {
            cuoi->tiep = b;
            b = b->tiep;
        }
        cuoi = cuoi->tiep;
    }
    cuoi->tiep = (a != NULL) ? a : b;
    return gia.tiep;
}

Nut *sap_xep_tron(Nut *dau){
    if(dau == NULL || dau->tiep == NULL){
        return dau;
    }
    Nut *cham = dau, *nhanh = dau->tiep;
    while(nhanh != NULL && nhanh->tiep != NULL){
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
    }
    Nut *nua2 = cham->tiep;
    cham->tiep = NULL;
    Nut *trai = sap_xep_tron(dau);
    Nut *phai = sap_xep_tron(nua2);
    return tron(trai, phai);
}

void inDS(Nut *dau){
    while(dau != NULL){
        printf("%d ", dau->gt);
        dau = dau->tiep;
    }
    printf("\n");
}

void xoaDS(Nut *dau){
    while(dau != NULL){
        Nut *tam = dau->tiep;
        free(dau);
        dau = tam;
    }
}

int main(){
    int a[] = {8, 6, 4, 9, 3, 1, 7};
    int n = sizeof(a) / sizeof(a[0]);
    Nut *dau = NULL;
    for(int i = n - 1; i >= 0; i--){
        dau = themDau(dau, a[i]);
    }
    printf("Before: ");
    inDS(dau);
    dau = sap_xep_tron(dau);
    printf("After : ");
    inDS(dau);
    xoaDS(dau);
    return 0;
}
