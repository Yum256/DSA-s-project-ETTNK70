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

void inDuong(Nut *goc, int luu[], int dai){
    if(goc == NULL){
        return;
    }
    luu[dai++] = goc->gt;
    if(goc->trai == NULL && goc->phai == NULL){
        for(int i = 0; i < dai; i++){
            printf("%d", luu[i]);
            if(i < dai - 1){
                printf(" -> ");
            }
        }
        printf("\n");
        return;
    }
    inDuong(goc->trai, luu, dai);
    inDuong(goc->phai, luu, dai);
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
    int luu[100];
    Nut *a = taoNut(1);
    a->trai = taoNut(2);
    a->phai = taoNut(3);
    a->trai->trai = taoNut(4);
    a->trai->phai = taoNut(5);
    a->phai->trai = taoNut(6);
    a->phai->phai = taoNut(7);

    inDuong(a, luu, 0);

    xoaCay(a);
    return 0;
}
