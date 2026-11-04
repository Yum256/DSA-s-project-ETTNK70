#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *trai, *phai;
} Nut;

int kq;

Nut *taoNut(int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->trai = p->phai = NULL;
    return p;
}

int tinhCao(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    int ct = tinhCao(goc->trai);
    int cp = tinhCao(goc->phai);
    if(ct + cp + 1 > kq){
        kq = ct + cp + 1;
    }
    return (ct > cp ? ct : cp) + 1;
}

int duongKinh(Nut *goc){
    kq = 0;
    tinhCao(goc);
    return kq;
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
    a->trai->phai = taoNut(4);
    a->phai->trai = taoNut(5);
    a->phai->phai = taoNut(6);
    a->phai->trai->trai = taoNut(7);
    a->phai->trai->phai = taoNut(8);

    Nut *b = taoNut(1);
    b->trai = taoNut(2);
    b->trai->trai = taoNut(3);
    b->trai->phai = taoNut(4);
    b->trai->trai->trai = taoNut(5);
    b->trai->phai->phai = taoNut(6);

    printf("Tree a: %d\n", duongKinh(a));
    printf("Tree b: %d\n", duongKinh(b));

    xoaCay(a);
    xoaCay(b);
    return 0;
}
