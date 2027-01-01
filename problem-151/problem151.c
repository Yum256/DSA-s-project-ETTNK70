#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *trai, *phai;
} Nut;

Nut *tao_nut(int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->trai = p->phai = NULL;
    return p;
}

void duyet_xoan_oc(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *ngan_xep_1[100], *ngan_xep_2[100];
    int dinh1 = 0, dinh2 = 0;
    ngan_xep_1[dinh1++] = goc;
    while(dinh1 > 0 || dinh2 > 0){
        while(dinh1 > 0){
            Nut *p = ngan_xep_1[--dinh1];
            printf("%d ", p->gt);
            if(p->trai != NULL){
                ngan_xep_2[dinh2++] = p->trai;
            }
            if(p->phai != NULL){
                ngan_xep_2[dinh2++] = p->phai;
            }
        }
        while(dinh2 > 0){
            Nut *p = ngan_xep_2[--dinh2];
            printf("%d ", p->gt);
            if(p->phai != NULL){
                ngan_xep_1[dinh1++] = p->phai;
            }
            if(p->trai != NULL){
                ngan_xep_1[dinh1++] = p->trai;
            }
        }
    }
    printf("\n");
}

void xoa_cay(Nut *goc){
    if(goc == NULL){
        return;
    }
    xoa_cay(goc->trai);
    xoa_cay(goc->phai);
    free(goc);
}

int main(){
    Nut *a = tao_nut(15);
    a->trai = tao_nut(10);
    a->phai = tao_nut(20);
    a->trai->trai = tao_nut(8);
    a->trai->phai = tao_nut(12);
    a->phai->trai = tao_nut(16);
    a->phai->phai = tao_nut(25);

    Nut *b = tao_nut(1);
    b->trai = tao_nut(2);
    b->phai = tao_nut(3);
    b->trai->trai = tao_nut(4);
    b->trai->phai = tao_nut(5);
    b->phai->trai = tao_nut(6);
    b->phai->phai = tao_nut(7);
    b->trai->trai->trai = tao_nut(8);
    b->phai->phai->phai = tao_nut(9);

    duyet_xoan_oc(a);
    duyet_xoan_oc(b);

    xoa_cay(a);
    xoa_cay(b);
    return 0;
}
