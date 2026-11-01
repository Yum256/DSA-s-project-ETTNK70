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

void duyet_sau_dq(Nut *goc){
    if(goc == NULL){
        return;
    }
    duyet_sau_dq(goc->trai);
    duyet_sau_dq(goc->phai);
    printf("%d ", goc->gt);
}

void duyet_sau_lap(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *ngan_xep[100];
    int kq[100];
    int dinh = 0, dem = 0;
    ngan_xep[dinh++] = goc;
    while(dinh > 0){
        Nut *p = ngan_xep[--dinh];
        kq[dem++] = p->gt;
        if(p->trai != NULL){
            ngan_xep[dinh++] = p->trai;
        }
        if(p->phai != NULL){
            ngan_xep[dinh++] = p->phai;
        }
    }
    for(int i = dem - 1; i >= 0; i--){
        printf("%d ", kq[i]);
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
    duyet_sau_dq(a);
    printf("\nIter: ");
    duyet_sau_lap(a);
    printf("\n");

    xoaCay(a);
    return 0;
}
