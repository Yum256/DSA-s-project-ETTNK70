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

void duyet_giua_dq(Nut *goc){
    if(goc == NULL){
        return;
    }
    duyet_giua_dq(goc->trai);
    printf("%d ", goc->gt);
    duyet_giua_dq(goc->phai);
}

void duyet_giua_lap(Nut *goc){
    Nut *ngan_xep[100];
    int dinh = 0;
    Nut *ht = goc;
    while(ht != NULL || dinh > 0){
        while(ht != NULL){
            ngan_xep[dinh++] = ht;
            ht = ht->trai;
        }
        ht = ngan_xep[--dinh];
        printf("%d ", ht->gt);
        ht = ht->phai;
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
    duyet_giua_dq(a);
    printf("\nIter: ");
    duyet_giua_lap(a);
    printf("\n");

    xoaCay(a);
    return 0;
}
