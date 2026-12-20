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

Nut *sapXep012(Nut *dau){
    Nut d0 = {0, NULL}, d1 = {0, NULL}, d2 = {0, NULL};
    Nut *c0 = &d0, *c1 = &d1, *c2 = &d2;
    Nut *ht = dau;
    while(ht != NULL){
        if(ht->gt == 0){
            c0->tiep = ht;
            c0 = ht;
        } else if(ht->gt == 1){
            c1->tiep = ht;
            c1 = ht;
        } else {
            c2->tiep = ht;
            c2 = ht;
        }
        ht = ht->tiep;
    }
    c0->tiep = (d1.tiep != NULL) ? d1.tiep : d2.tiep;
    c1->tiep = d2.tiep;
    c2->tiep = NULL;
    return d0.tiep;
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
    int a[] = {0, 1, 2, 2, 1, 0, 0, 2, 0, 1, 1, 0};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    Nut *dau = NULL;
    for(int i = n - 1; i >= 0; i--){
        dau = themDau(dau, a[i]);
    }
    dau = sapXep012(dau);
    inDS(dau);
    xoaDS(dau);
    return 0;
}
