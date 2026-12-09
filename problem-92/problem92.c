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

Nut *chuyenCuoiLenDau(Nut *dau){
    if(dau == NULL || dau->tiep == NULL){
        return dau;
    }
    Nut *truoc = NULL, *ht = dau;
    while(ht->tiep != NULL){
        truoc = ht;
        ht = ht->tiep;
    }
    truoc->tiep = NULL;
    ht->tiep = dau;
    return ht;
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
    int a[] = {1, 2, 3, 4, 5};
    Nut *dau = NULL;
    for(int i = 4; i >= 0; i--){
        dau = themDau(dau, a[i]);
    }
    printf("Before: ");
    inDS(dau);
    dau = chuyenCuoiLenDau(dau);
    printf("After : ");
    inDS(dau);
    xoaDS(dau);
    return 0;
}
