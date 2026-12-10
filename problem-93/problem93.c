#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

Nut *taoNut(int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->tiep = NULL;
    return p;
}

int coVong(Nut *dau){
    Nut *cham = dau, *nhanh = dau;
    while(nhanh != NULL && nhanh->tiep != NULL){
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
        if(cham == nhanh){
            return 1;
        }
    }
    return 0;
}

void xoaDS(Nut *dau){
    while(dau != NULL){
        Nut *tam = dau->tiep;
        free(dau);
        dau = tam;
    }
}

int main(){
    Nut *a1 = taoNut(1);
    Nut *a2 = taoNut(2);
    Nut *a3 = taoNut(3);
    Nut *a4 = taoNut(4);
    a1->tiep = a2;
    a2->tiep = a3;
    a3->tiep = a4;
    a4->tiep = a2;

    Nut *b1 = taoNut(1);
    Nut *b2 = taoNut(2);
    Nut *b3 = taoNut(3);
    b1->tiep = b2;
    b2->tiep = b3;

    printf("List a: %s\n", coVong(a1) ? "Cycle found" : "No cycle");
    printf("List b: %s\n", coVong(b1) ? "Cycle found" : "No cycle");

    a4->tiep = NULL;
    xoaDS(a1);
    xoaDS(b1);
    return 0;
}
