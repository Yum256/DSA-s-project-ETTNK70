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

int la_tuong_duong(Nut *x, Nut *y){
    if(x == NULL && y == NULL){
        return 1;
    }
    if(x == NULL || y == NULL || x->gt != y->gt){
        return 0;
    }
    return (la_tuong_duong(x->trai, y->trai) && la_tuong_duong(x->phai, y->phai))
        || (la_tuong_duong(x->trai, y->phai) && la_tuong_duong(x->phai, y->trai));
}

int main(){
    Nut *x = tao_nut(6);
    x->trai = tao_nut(3);
    x->phai = tao_nut(8);
    x->trai->trai = tao_nut(1);
    x->trai->phai = tao_nut(7);
    x->phai->trai = tao_nut(4);
    x->phai->phai = tao_nut(2);
    x->phai->trai->trai = tao_nut(7);
    x->phai->trai->phai = tao_nut(1);
    x->phai->phai->phai = tao_nut(3);

    Nut *y1 = tao_nut(6);
    y1->trai = tao_nut(8);
    y1->phai = tao_nut(3);
    y1->trai->trai = tao_nut(2);
    y1->trai->phai = tao_nut(4);
    y1->phai->trai = tao_nut(7);
    y1->phai->phai = tao_nut(1);
    y1->trai->trai->trai = tao_nut(3);
    y1->trai->phai->trai = tao_nut(1);
    y1->trai->phai->phai = tao_nut(7);
    printf("Case 1: %s\n", la_tuong_duong(x, y1) ? "Yes" : "No");
    giai_phong(y1);

    Nut *y2 = tao_nut(6);
    y2->trai = tao_nut(8);
    y2->phai = tao_nut(3);
    y2->trai->trai = tao_nut(2);
    y2->trai->phai = tao_nut(5);
    printf("Case 2: %s\n", la_tuong_duong(x, y2) ? "Yes" : "No");
    giai_phong(y2);

    giai_phong(x);
    return 0;
}
