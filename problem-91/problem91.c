#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

Nut *themDau(Nut *dau, int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->tiep = dau;
    return p;
}

Nut *dao(Nut *dau){
    Nut *truoc = NULL, *ht = dau;
    while(ht != NULL){
        Nut *sau = ht->tiep;
        ht->tiep = truoc;
        truoc = ht;
        ht = sau;
    }
    return truoc;
}

int laDoiXung(Nut *dau){
    if(dau == NULL || dau->tiep == NULL){
        return 1;
    }
    Nut *cham = dau, *nhanh = dau;
    while(nhanh->tiep != NULL && nhanh->tiep->tiep != NULL){
        cham = cham->tiep;
        nhanh = nhanh->tiep->tiep;
    }
    Nut *nua2 = dao(cham->tiep);
    Nut *p1 = dau, *p2 = nua2;
    int kt = 1;
    while(p2 != NULL){
        if(p1->gt != p2->gt){
            kt = 0;
            break;
        }
        p1 = p1->tiep;
        p2 = p2->tiep;
    }
    cham->tiep = dao(nua2);
    return kt;
}

void xoaDS(Nut *dau){
    while(dau != NULL){
        Nut *tam = dau->tiep;
        free(dau);
        dau = tam;
    }
}

int main(){
    int a1[] = {1, 2, 3, 2, 1};
    int a2[] = {1, 2, 3, 4};
    Nut *d1 = NULL, *d2 = NULL;
    for(int i = 4; i >= 0; i--){
        d1 = themDau(d1, a1[i]);
    }
    for(int i = 3; i >= 0; i--){
        d2 = themDau(d2, a2[i]);
    }
    printf("List 1: %s\n", laDoiXung(d1) ? "Yes" : "No");
    printf("List 2: %s\n", laDoiXung(d2) ? "Yes" : "No");
    xoaDS(d1);
    xoaDS(d2);
    return 0;
}
