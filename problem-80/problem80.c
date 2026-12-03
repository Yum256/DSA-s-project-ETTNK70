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

Nut *sao_chep(Nut *dau){
    Nut gia = {0, NULL};
    Nut *cuoi = &gia;
    while(dau != NULL){
        Nut *p = (Nut*)malloc(sizeof(Nut));
        p->gt = dau->gt;
        p->tiep = NULL;
        cuoi->tiep = p;
        cuoi = p;
        dau = dau->tiep;
    }
    return gia.tiep;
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
    Nut *goc = NULL;
    for(int i = 4; i >= 0; i--){
        goc = them_dau(goc, a[i]);
    }
    Nut *ban_sao = sao_chep(goc);
    printf("Orig : ");
    in_ds(goc);
    printf("Clone: ");
    in_ds(ban_sao);
    xoa_ds(goc);
    xoa_ds(ban_sao);
    return 0;
}
