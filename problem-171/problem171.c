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

int giong_nhau(Nut *a, Nut *b){
    if(a == NULL && b == NULL){
        return 1;
    }
    if(a == NULL || b == NULL){
        return 0;
    }
    return a->gt == b->gt && giong_nhau(a->trai, b->trai) && giong_nhau(a->phai, b->phai);
}

int la_cay_con(Nut *cay1, Nut *cay2){
    if(cay2 == NULL){
        return 1;
    }
    if(cay1 == NULL){
        return 0;
    }
    if(giong_nhau(cay1, cay2)){
        return 1;
    }
    return la_cay_con(cay1->trai, cay2) || la_cay_con(cay1->phai, cay2);
}

int main(){
    Nut *cay1 = tao_nut(1);
    cay1->trai = tao_nut(2);
    cay1->phai = tao_nut(3);
    cay1->trai->trai = tao_nut(4);
    cay1->trai->phai = tao_nut(5);
    cay1->phai->trai = tao_nut(6);
    cay1->phai->phai = tao_nut(7);

    Nut *sub1 = tao_nut(3);
    sub1->trai = tao_nut(6);
    sub1->phai = tao_nut(7);
    printf("Case 1: %s\n", la_cay_con(cay1, sub1) ? "Yes" : "No");
    giai_phong(sub1);

    Nut *sub2 = tao_nut(3);
    sub2->trai = tao_nut(6);
    sub2->phai = tao_nut(8);
    printf("Case 2: %s\n", la_cay_con(cay1, sub2) ? "Yes" : "No");
    giai_phong(sub2);

    giai_phong(cay1);
    return 0;
}
