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

void xoa_trung(Nut *dau){
    Nut *ht = dau;
    while(ht != NULL && ht->tiep != NULL){
        if(ht->gt == ht->tiep->gt){
            Nut *tam = ht->tiep;
            ht->tiep = tam->tiep;
            free(tam);
        } else {
            ht = ht->tiep;
        }
    }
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
    int a[] = {1, 2, 2, 2, 3, 4, 4, 5};
    Nut *dau = NULL;
    for(int i = 7; i >= 0; i--){
        dau = them_dau(dau, a[i]);
    }
    xoa_trung(dau);
    in_ds(dau);
    xoa_ds(dau);
    return 0;
}
