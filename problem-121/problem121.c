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

Nut *tronNguoc(Nut *a, Nut *b){
    Nut *kq = NULL;
    while(a != NULL && b != NULL){
        Nut *chon;
        if(a->gt <= b->gt){
            chon = a;
            a = a->tiep;
        } else {
            chon = b;
            b = b->tiep;
        }
        chon->tiep = kq;
        kq = chon;
    }
    while(a != NULL){
        Nut *chon = a;
        a = a->tiep;
        chon->tiep = kq;
        kq = chon;
    }
    while(b != NULL){
        Nut *chon = b;
        b = b->tiep;
        chon->tiep = kq;
        kq = chon;
    }
    return kq;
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
    int x[] = {1, 3, 5, 7};
    int y[] = {2, 4, 6};
    Nut *a = NULL, *b = NULL;
    for(int i = 3; i >= 0; i--) a = themDau(a, x[i]);
    for(int i = 2; i >= 0; i--) b = themDau(b, y[i]);
    Nut *kq = tronNguoc(a, b);
    inDS(kq);
    xoaDS(kq);
    return 0;
}
