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

void inGocTrai(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *q[100];
    int dau = 0, cuoi = 0;
    q[cuoi++] = goc;
    while(dau < cuoi){
        int sl = cuoi - dau;
        for(int i = 0; i < sl; i++){
            Nut *p = q[dau++];
            if(i == 0){
                printf("%d ", p->gt);
            }
            if(p->trai != NULL){
                q[cuoi++] = p->trai;
            }
            if(p->phai != NULL){
                q[cuoi++] = p->phai;
            }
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
    Nut *a = taoNut(1);
    a->trai = taoNut(2);
    a->phai = taoNut(3);
    a->trai->phai = taoNut(4);
    a->phai->trai = taoNut(5);
    a->phai->phai = taoNut(6);
    a->phai->trai->trai = taoNut(7);
    a->phai->trai->phai = taoNut(8);

    Nut *b = taoNut(10);
    b->phai = taoNut(20);
    b->phai->phai = taoNut(30);

    inGocTrai(a);
    inGocTrai(b);

    xoaCay(a);
    xoaCay(b);
    return 0;
}
