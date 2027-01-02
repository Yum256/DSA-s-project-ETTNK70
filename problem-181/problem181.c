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

Nut *xoa_nut_mot_con(Nut *goc){
    if(goc == NULL){
        return NULL;
    }
    goc->trai = xoa_nut_mot_con(goc->trai);
    goc->phai = xoa_nut_mot_con(goc->phai);
    if((goc->trai == NULL && goc->phai == NULL) || (goc->trai != NULL && goc->phai != NULL)){
        return goc;
    }
    Nut *con = goc->trai != NULL ? goc->trai : goc->phai;
    free(goc);
    return con;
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
    c1->phai = tao_nut(2);
    c1->trai->trai = tao_nut(3);
    c1->phai->phai = tao_nut(4);
    c1->trai->trai->trai = tao_nut(5);
    c1->phai->phai->trai = tao_nut(6);
    c1->phai->phai->phai = tao_nut(7);
    c1 = xoa_nut_mot_con(c1);
    int dau1 = 1;
    printf("Case 1: ");
    in_trung_thu_tu(c1, &dau1);
    printf("\n");
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->phai = tao_nut(4);
    c2->phai->trai = tao_nut(5);
    c2 = xoa_nut_mot_con(c2);
    int dau2 = 1;
    printf("Case 2: ");
    in_trung_thu_tu(c2, &dau2);
    printf("\n");
    giai_phong(c2);
    return 0;
}
