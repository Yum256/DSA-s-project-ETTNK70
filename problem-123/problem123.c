#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

typedef struct {
    Nut *dinh;
} NganXep;

void khoiTao(NganXep *ngan_xep){
    ngan_xep->dinh = NULL;
}

int rong(NganXep *ngan_xep){
    return ngan_xep->dinh == NULL;
}

void them(NganXep *ngan_xep, int x){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = x;
    p->tiep = ngan_xep->dinh;
    ngan_xep->dinh = p;
}

int lay(NganXep *ngan_xep){
    if(rong(ngan_xep)){
        return -1;
    }
    Nut *tam = ngan_xep->dinh;
    int x = tam->gt;
    ngan_xep->dinh = ngan_xep->dinh->tiep;
    free(tam);
    return x;
}

int main(){
    NganXep ngan_xep;
    khoiTao(&ngan_xep);
    them(&ngan_xep, 5);
    them(&ngan_xep, 15);
    them(&ngan_xep, 25);
    while(!rong(&ngan_xep)){
        printf("%d ", lay(&ngan_xep));
    }
    printf("\n");
    return 0;
}
