#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *trai, *phai;
} Nut;

Nut *taoNut(int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->trai = p->phai = NULL;
    return p;
}

void doiGuong(Nut *goc){
    if(goc == NULL){
        return;
    }
    doiGuong(goc->trai);
    doiGuong(goc->phai);
    Nut *tam = goc->trai;
    goc->trai = goc->phai;
    goc->phai = tam;
}

void duyet_truoc(Nut *goc){
    if(goc == NULL){
        return;
    }
    printf("%d ", goc->gt);
    duyet_truoc(goc->trai);
    duyet_truoc(goc->phai);
}

void xoaCay(Nut *goc){
    if(goc == NULL){
        return;
    }
    xoaCay(goc->trai);
    xoaCay(goc->phai);
    free(goc);
}

int main(){
    Nut *a = taoNut(1);
    a->trai = taoNut(2);
    a->phai = taoNut(3);
    a->trai->trai = taoNut(4);
    a->trai->phai = taoNut(5);
    a->phai->trai = taoNut(6);
    a->phai->phai = taoNut(7);

    printf("Before: ");
    duyet_truoc(a);
    doiGuong(a);
    printf("\nAfter : ");
    duyet_truoc(a);
    printf("\n");

    xoaCay(a);
    return 0;
}
