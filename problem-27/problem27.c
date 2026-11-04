#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int kiemTra(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    if(goc->trai == NULL && goc->phai == NULL){
        return goc->gt;
    }
    int tt = kiemTra(goc->trai);
    int tp = kiemTra(goc->phai);
    if(tt != INT_MIN && tp != INT_MIN && goc->gt == tt + tp){
        return 2 * goc->gt;
    }
    return INT_MIN;
}

int la_cay_tong(Nut *goc){
    return kiemTra(goc) != INT_MIN;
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
    Nut *a = taoNut(44);
    a->trai = taoNut(9);
    a->phai = taoNut(13);
    a->trai->trai = taoNut(4);
    a->trai->phai = taoNut(5);
    a->phai->trai = taoNut(6);
    a->phai->phai = taoNut(7);

    Nut *b = taoNut(20);
    b->trai = taoNut(9);
    b->phai = taoNut(10);

    printf("Tree a: %s\n", la_cay_tong(a) ? "Yes" : "No");
    printf("Tree b: %s\n", la_cay_tong(b) ? "Yes" : "No");

    xoaCay(a);
    xoaCay(b);
    return 0;
}
