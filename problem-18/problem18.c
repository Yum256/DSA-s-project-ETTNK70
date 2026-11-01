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

int caoDeQuy(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    int ct = caoDeQuy(goc->trai);
    int cp = caoDeQuy(goc->phai);
    return (ct > cp ? ct : cp) + 1;
}

int caoLap(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    Nut *q[100];
    int dau = 0, cuoi = 0;
    q[cuoi++] = goc;
    int cao = 0;
    while(dau < cuoi){
        int sl = cuoi - dau;
        while(sl--){
            Nut *p = q[dau++];
            if(p->trai != NULL){
                q[cuoi++] = p->trai;
            }
            if(p->phai != NULL){
                q[cuoi++] = p->phai;
            }
        }
        cao++;
    }
    return cao;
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
    a->trai->trai->trai = taoNut(4);

    printf("Tree a: rec=%d iter=%d\n", caoDeQuy(a), caoLap(a));
    printf("Empty : rec=%d iter=%d\n", caoDeQuy(NULL), caoLap(NULL));

    xoaCay(a);
    return 0;
}
