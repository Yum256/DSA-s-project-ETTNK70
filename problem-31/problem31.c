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

int tonTai(Nut *goc, int x){
    if(goc == NULL){
        return 0;
    }
    if(goc->gt == x){
        return 1;
    }
    return tonTai(goc->trai, x) || tonTai(goc->phai, x);
}

Nut *tim_cha_chung(Nut *goc, int x, int y){
    if(goc == NULL || goc->gt == x || goc->gt == y){
        return goc;
    }
    Nut *nt = tim_cha_chung(goc->trai, x, y);
    Nut *np = tim_cha_chung(goc->phai, x, y);
    if(nt != NULL && np != NULL){
        return goc;
    }
    return nt != NULL ? nt : np;
}

void in_cha_chung(Nut *goc, int x, int y){
    if(!tonTai(goc, x) || !tonTai(goc, y)){
        printf("LCA(%d, %d) = Not found\n", x, y);
        return;
    }
    Nut *kq = tim_cha_chung(goc, x, y);
    printf("LCA(%d, %d) = %d\n", x, y, kq->gt);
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

    in_cha_chung(a, 7, 6);
    in_cha_chung(a, 4, 8);
    in_cha_chung(a, 7, 99);

    xoaCay(a);
    return 0;
}
