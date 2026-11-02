#include<stdio.h>
#include<stdlib.h>

#define LECH 100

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

void inDay(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *q[200];
    int cot_d[200];
    int luu[2 * LECH + 1];
    int daCo[2 * LECH + 1] = {0};
    int dau = 0, cuoi = 0;
    int nho = LECH, lon = LECH;
    q[cuoi] = goc;
    cot_d[cuoi] = 0;
    cuoi++;
    while(dau < cuoi){
        Nut *p = q[dau];
        int d = cot_d[dau];
        dau++;
        int vt = d + LECH;
        luu[vt] = p->gt;
        daCo[vt] = 1;
        if(vt < nho){
            nho = vt;
        }
        if(vt > lon){
            lon = vt;
        }
        if(p->trai != NULL){
            q[cuoi] = p->trai;
            cot_d[cuoi] = d - 1;
            cuoi++;
        }
        if(p->phai != NULL){
            q[cuoi] = p->phai;
            cot_d[cuoi] = d + 1;
            cuoi++;
        }
    }
    for(int i = nho; i <= lon; i++){
        if(daCo[i]){
            printf("%d ", luu[i]);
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

    Nut *b = taoNut(20);
    b->trai = taoNut(8);
    b->phai = taoNut(22);
    b->trai->trai = taoNut(5);
    b->trai->phai = taoNut(3);
    b->phai->phai = taoNut(25);
    b->trai->phai->trai = taoNut(10);
    b->trai->phai->phai = taoNut(14);

    inDay(a);
    inDay(b);

    xoaCay(a);
    xoaCay(b);
    return 0;
}
