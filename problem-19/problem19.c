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

int xoaDeQuy(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    int dem = xoaDeQuy(goc->trai) + xoaDeQuy(goc->phai);
    free(goc);
    return dem + 1;
}

int xoaLap(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    Nut *q[100];
    int dau = 0, cuoi = 0, dem = 0;
    q[cuoi++] = goc;
    while(dau < cuoi){
        Nut *p = q[dau++];
        if(p->trai != NULL){
            q[cuoi++] = p->trai;
        }
        if(p->phai != NULL){
            q[cuoi++] = p->phai;
        }
        free(p);
        dem++;
    }
    return dem;
}

int main(){
    Nut *a = taoNut(1);
    a->trai = taoNut(2);
    a->phai = taoNut(3);
    a->trai->trai = taoNut(4);
    a->trai->phai = taoNut(5);

    Nut *b = taoNut(10);
    b->trai = taoNut(20);
    b->phai = taoNut(30);
    b->phai->phai = taoNut(40);

    printf("Deleted (rec): %d nodes\n", xoaDeQuy(a));
    a = NULL;
    printf("Deleted (iter): %d nodes\n", xoaLap(b));
    b = NULL;
    return 0;
}
