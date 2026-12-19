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

void duyet_muc(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *q[100];
    int dau = 0, cuoi = 0;
    q[cuoi++] = goc;
    while(dau < cuoi){
        Nut *p = q[dau++];
        printf("%d ", p->gt);
        if(p->trai != NULL){
            q[cuoi++] = p->trai;
        }
        if(p->phai != NULL){
            q[cuoi++] = p->phai;
        }
    }
    printf("\n");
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
    a->phai->trai = taoNut(16);
    a->phai->phai = taoNut(25);

    duyet_muc(a);
    xoaCay(a);
    return 0;
}
