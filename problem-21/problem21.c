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

void duyet_truoc_dq(Nut *goc){
    if(goc == NULL){
        return;
    }
    printf("%d ", goc->gt);
    duyet_truoc_dq(goc->trai);
    duyet_truoc_dq(goc->phai);
}

void duyet_truoc_lap(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *ngan_xep[100];
    int dinh = 0;
    ngan_xep[dinh++] = goc;
    while(dinh > 0){
        Nut *p = ngan_xep[--dinh];
        printf("%d ", p->gt);
        if(p->phai != NULL){
            ngan_xep[dinh++] = p->phai;
        }
        if(p->trai != NULL){
            ngan_xep[dinh++] = p->trai;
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
    Nut *a = taoNut(1);
    a->trai = taoNut(2);
    a->phai = taoNut(3);
    a->trai->trai = taoNut(4);
    a->phai->trai = taoNut(5);
    a->phai->phai = taoNut(6);

    printf("Rec : ");
    duyet_truoc_dq(a);
    printf("\nIter: ");
    duyet_truoc_lap(a);
    printf("\n");

    xoaCay(a);
    return 0;
}
