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

void chia_doi(Nut *dau, Nut **truoc, Nut **sau){
    if(dau == NULL || dau->tiep == NULL){
        *truoc = dau;
        *sau = NULL;
        return;
    }
    Nut *cham = dau, *nhanh = dau->tiep;
    while(nhanh != NULL && nhanh->tiep != NULL){
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
    }
    *truoc = dau;
    *sau = cham->tiep;
    cham->tiep = NULL;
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
    int a[] = {2, 3, 5, 7, 11};
    Nut *dau = NULL, *truoc = NULL, *sau = NULL;
    for(int i = 4; i >= 0; i--){
        dau = them_dau(dau, a[i]);
    }
    chia_doi(dau, &truoc, &sau);
    printf("Front: ");
    in_ds(truoc);
    printf("Back : ");
    in_ds(sau);
    xoa_ds(truoc);
    xoa_ds(sau);
    return 0;
}
