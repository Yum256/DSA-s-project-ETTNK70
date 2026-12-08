#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

Nut *them_dau(Nut *dau, int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->tiep = dau;
    return p;
}

Nut *dao_dq(Nut *dau){
    if(dau == NULL || dau->tiep == NULL){
        return dau;
    }
    Nut *moi = dao_dq(dau->tiep);
    dau->tiep->tiep = dau;
    dau->tiep = NULL;
    return moi;
}

void in_ds(Nut *dau){
    while(dau != NULL){
        printf("%d ", dau->gt);
        dau = dau->tiep;
    }
    printf("\n");
}

void xoa_ds(Nut *dau){
    while(dau != NULL){
        Nut *tam = dau->tiep;
        free(dau);
        dau = tam;
    }
}

int main(){
    int a[] = {1, 2, 3, 4, 5, 6};
    Nut *dau = NULL;
    for(int i = 5; i >= 0; i--){
        dau = them_dau(dau, a[i]);
    }
    dau = dao_dq(dau);
    in_ds(dau);
    xoa_ds(dau);
    return 0;
}
