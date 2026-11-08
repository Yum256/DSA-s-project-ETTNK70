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

int kt_cay_tk(Nut *goc, long long nho, long long lon){
    if(goc == NULL){
        return 1;
    }
    if(goc->gt <= nho || goc->gt >= lon){
        return 0;
    }
    return kt_cay_tk(goc->trai, nho, goc->gt) && kt_cay_tk(goc->phai, goc->gt, lon);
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
    Nut *a = taoNut(15);
    a->trai = taoNut(10);
    a->phai = taoNut(20);
    a->trai->trai = taoNut(8);
    a->trai->phai = taoNut(12);

    Nut *b = taoNut(15);
    b->trai = taoNut(10);
    b->phai = taoNut(20);
    b->trai->phai = taoNut(18);

    printf("Tree a: %s\n", kt_cay_tk(a, LLONG_MIN, LLONG_MAX) ? "Yes" : "No");
    printf("Tree b: %s\n", kt_cay_tk(b, LLONG_MIN, LLONG_MAX) ? "Yes" : "No");

    xoaCay(a);
    xoaCay(b);
    return 0;
}
