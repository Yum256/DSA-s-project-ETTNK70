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

Nut *chen(Nut *goc, int k){
    if(goc == NULL){
        return taoNut(k);
    }
    if(k < goc->gt){
        goc->trai = chen(goc->trai, k);
    } else if(k > goc->gt){
        goc->phai = chen(goc->phai, k);
    }
    return goc;
}

int tonTai(Nut *goc, int k){
    while(goc != NULL){
        if(k == goc->gt){
            return 1;
        }
        goc = (k < goc->gt) ? goc->trai : goc->phai;
    }
    return 0;
}

Nut *tim_cha_chung(Nut *goc, int x, int y){
    while(goc != NULL){
        if(x < goc->gt && y < goc->gt){
            goc = goc->trai;
        } else if(x > goc->gt && y > goc->gt){
            goc = goc->phai;
        } else {
            return goc;
        }
    }
    return NULL;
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
    int a[] = {15, 10, 20, 8, 12, 16, 25};
    int n = sizeof(a) / sizeof(a[0]);
    Nut *goc = NULL;
    for(int i = 0; i < n; i++){
        goc = chen(goc, a[i]);
    }
    int xs[2] = {8, 16};
    int ys[2] = {12, 25};
    for(int i = 0; i < 2; i++){
        if(tonTai(goc, xs[i]) && tonTai(goc, ys[i])){
            Nut *p = tim_cha_chung(goc, xs[i], ys[i]);
            printf("LCA(%d, %d) = %d\n", xs[i], ys[i], p->gt);
        } else {
            printf("LCA(%d, %d) = Not found\n", xs[i], ys[i]);
        }
    }
    xoaCay(goc);
    return 0;
}
