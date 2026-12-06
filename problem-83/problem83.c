#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

Nut *chen_sap(Nut *dau, int x){
    Nut *moi = (Nut*)malloc(sizeof(Nut));
    moi->gt = x;
    if(dau == NULL || x <= dau->gt){
        moi->tiep = dau;
        return moi;
    }
    Nut *ht = dau;
    while(ht->tiep != NULL && ht->tiep->gt < x){
        ht = ht->tiep;
    }
    moi->tiep = ht->tiep;
    ht->tiep = moi;
    return dau;
}

void in_ds(Nut *dau){
    while(dau != NULL){
        printf("%d ", dau->gt);
        dau = dau->tiep;
    }
    printf("\n");
}

void xoa_ds(Nut *dau){
    while(dau != NULL){
        Nut *tam = dau->tiep;
        free(dau);
        dau = tam;
    }
}

int main(){
    int a[] = {5, 1, 8, 3, 6, 2};
    Nut *dau = NULL;
    for(int i = 0; i < 6; i++){
        dau = chen_sap(dau, a[i]);
    }
    in_ds(dau);
    xoa_ds(dau);
    return 0;
}
