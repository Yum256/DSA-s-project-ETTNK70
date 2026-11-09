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

void san_tran(Nut *goc, int k, int *san, int *tran){
    *san = -1;
    *tran = -1;
    while(goc != NULL){
        if(goc->gt == k){
            *san = goc->gt;
            *tran = goc->gt;
            return;
        }
        if(k < goc->gt){
            *tran = goc->gt;
            goc = goc->trai;
        } else {
            *san = goc->gt;
            goc = goc->phai;
        }
    }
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
    int a[] = {8, 4, 12, 2, 6, 10, 14};
    int n = sizeof(a) / sizeof(a[0]);
    Nut *goc = NULL;
    for(int i = 0; i < n; i++){
        goc = chen(goc, a[i]);
    }
    int ks[3] = {5, 1, 15};
    for(int i = 0; i < 3; i++){
        int san, tran;
        san_tran(goc, ks[i], &san, &tran);
        printf("k=%d -> floor=%d ceil=%d\n", ks[i], san, tran);
    }
    xoaCay(goc);
    return 0;
}
