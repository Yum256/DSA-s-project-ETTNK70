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

void timThongTin(Nut *goc, int x, int tang, Nut *cha, int *kqTang, Nut **kqCha){
    if(goc == NULL || *kqTang != -1){
        return;
    }
    if(goc->gt == x){
        *kqTang = tang;
        *kqCha = cha;
        return;
    }
    timThongTin(goc->trai, x, tang + 1, goc, kqTang, kqCha);
    timThongTin(goc->phai, x, tang + 1, goc, kqTang, kqCha);
}

int laAnhEmHo(Nut *goc, int x, int y){
    int t1 = -1, t2 = -1;
    Nut *c1 = NULL, *c2 = NULL;
    timThongTin(goc, x, 0, NULL, &t1, &c1);
    timThongTin(goc, y, 0, NULL, &t2, &c2);
    return t1 != -1 && t1 == t2 && c1 != c2;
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

    printf("(5, 6): %s\n", laAnhEmHo(a, 5, 6) ? "Yes" : "No");
    printf("(4, 5): %s\n", laAnhEmHo(a, 4, 5) ? "Yes" : "No");

    xoaCay(a);
    return 0;
}
