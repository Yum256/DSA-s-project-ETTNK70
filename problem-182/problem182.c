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

Nut *cat_tia(Nut *goc, int k, int tong){
    if(goc == NULL){
        return NULL;
    }
    tong += goc->gt;
    goc->trai = cat_tia(goc->trai, k, tong);
    goc->phai = cat_tia(goc->phai, k, tong);
    if(goc->trai == NULL && goc->phai == NULL && tong < k){
        free(goc);
        return NULL;
    }
    return goc;
}

void in_tien_thu_tu(Nut *goc, int *dau){
    if(goc == NULL){
        return;
    }
    if(!(*dau)){
        printf(" ");
    }
    printf("%d", goc->gt);
    *dau = 0;
    in_tien_thu_tu(goc->trai, dau);
    in_tien_thu_tu(goc->phai, dau);
}

int main(){
    Nut *c1 = tao_nut(6);
    c1->trai = tao_nut(3);
    c1->phai = tao_nut(8);
    c1->phai->trai = tao_nut(4);
    c1->phai->phai = tao_nut(2);
    c1->phai->trai->trai = tao_nut(1);
    c1->phai->trai->phai = tao_nut(7);
    c1->phai->phai->phai = tao_nut(3);
    c1 = cat_tia(c1, 20, 0);
    int dau1 = 1;
    printf("Case 1: ");
    if(c1 == NULL){
        printf("Empty");
    } else {
        in_tien_thu_tu(c1, &dau1);
    }
    printf("\n");
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    c2 = cat_tia(c2, 8, 0);
    int dau2 = 1;
    printf("Case 2: ");
    if(c2 == NULL){
        printf("Empty");
    } else {
        in_tien_thu_tu(c2, &dau2);
    }
    printf("\n");
    giai_phong(c2);
    return 0;
}
