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

void giai_phong(Nut *goc){
    if(goc == NULL){
        return;
    }
    giai_phong(goc->trai);
    giai_phong(goc->phai);
    free(goc);
}

void day_xuong(Nut *goc){
    if(goc == NULL){
        return;
    }
    if(goc->trai != NULL && goc->trai->gt != 0){
        int tam = goc->gt;
        goc->gt = goc->trai->gt;
        goc->trai->gt = tam;
        day_xuong(goc->trai);
    } else if(goc->phai != NULL && goc->phai->gt != 0){
        int tam = goc->gt;
        goc->gt = goc->phai->gt;
        goc->phai->gt = tam;
        day_xuong(goc->phai);
    }
}

void chim_so_khong(Nut *goc){
    if(goc == NULL){
        return;
    }
    chim_so_khong(goc->trai);
    chim_so_khong(goc->phai);
    if(goc->gt == 0){
        day_xuong(goc);
    }
}

void in_trung_thu_tu(Nut *goc, int *dau){
    if(goc == NULL){
        return;
    }
    in_trung_thu_tu(goc->trai, dau);
    if(!(*dau)){
        printf(" ");
    }
    printf("%d", goc->gt);
    *dau = 0;
    in_trung_thu_tu(goc->phai, dau);
}

int main(){
    Nut *c1 = tao_nut(0);
    c1->trai = tao_nut(1);
    c1->phai = tao_nut(0);
    c1->phai->trai = tao_nut(0);
    c1->phai->phai = tao_nut(2);
    c1->phai->trai->trai = tao_nut(3);
    c1->phai->trai->phai = tao_nut(4);
    chim_so_khong(c1);
    int dau1 = 1;
    printf("Case 1: ");
    in_trung_thu_tu(c1, &dau1);
    printf("\n");
    giai_phong(c1);

    Nut *c2 = tao_nut(0);
    c2->trai = tao_nut(0);
    c2->phai = tao_nut(6);
    c2->trai->trai = tao_nut(5);
    c2->trai->phai = tao_nut(0);
    chim_so_khong(c2);
    int dau2 = 1;
    printf("Case 2: ");
    in_trung_thu_tu(c2, &dau2);
    printf("\n");
    giai_phong(c2);
    return 0;
}
