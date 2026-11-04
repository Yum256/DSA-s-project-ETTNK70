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

int kiemTra(Nut *a, Nut *b){
    if(a == NULL && b == NULL){
        return 1;
    }
    if(a == NULL || b == NULL){
        return 0;
    }
    return kiemTra(a->trai, b->phai) && kiemTra(a->phai, b->trai);
}

int doiXung(Nut *goc){
    if(goc == NULL){
        return 1;
    }
    return kiemTra(goc->trai, goc->phai);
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

    Nut *b = taoNut(1);
    b->trai = taoNut(2);
    b->phai = taoNut(3);
    b->trai->trai = taoNut(4);
    b->phai->trai = taoNut(5);

    printf("Tree a: %s\n", doiXung(a) ? "Yes" : "No");
    printf("Tree b: %s\n", doiXung(b) ? "Yes" : "No");

    xoaCay(a);
    xoaCay(b);
    return 0;
}
