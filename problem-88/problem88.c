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

Nut *dao_lap(Nut *dau){
    Nut *truoc = NULL, *ht = dau;
    while(ht != NULL){
        Nut *sau = ht->tiep;
        ht->tiep = truoc;
        truoc = ht;
        ht = sau;
    }
    return truoc;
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
    int a[] = {1, 2, 3, 4, 5};
    Nut *dau = NULL;
    for(int i = 4; i >= 0; i--){
        dau = them_dau(dau, a[i]);
    }
    dau = dao_lap(dau);
    in_ds(dau);
    xoa_ds(dau);
    return 0;
}
