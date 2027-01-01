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

void in_thu_tu_dac_biet(Nut *goc){
    if(goc == NULL){
        return;
    }
    printf("%d", goc->gt);
    if(goc->trai == NULL || goc->phai == NULL){
        printf("\n");
        return;
    }
    Nut *hd1[100], *hd2[100];
    int dau1 = 0, cuoi1 = 0, dau2 = 0, cuoi2 = 0;
    hd1[cuoi1++] = goc->trai;
    hd2[cuoi2++] = goc->phai;
    while(dau1 < cuoi1){
        Nut *x = hd1[dau1++];
        Nut *y = hd2[dau2++];
        printf(" %d %d", x->gt, y->gt);
        if(x->trai != NULL && y->phai != NULL){
            hd1[cuoi1++] = x->trai;
            hd1[cuoi1++] = x->phai;
            hd2[cuoi2++] = y->phai;
            hd2[cuoi2++] = y->trai;
        }
    }
    printf("\n");
}

Nut *xay_cay_hoan_hao(int n){
    Nut *ds[100];
    for(int i = 1; i <= n; i++){
        ds[i] = tao_nut(i);
    }
    for(int i = 1; i <= n; i++){
        if(2 * i <= n){
            ds[i]->trai = ds[2 * i];
        }
        if(2 * i + 1 <= n){
            ds[i]->phai = ds[2 * i + 1];
        }
    }
    return ds[1];
}

int main(){
    Nut *c1 = xay_cay_hoan_hao(15);
    printf("Case 1: ");
    in_thu_tu_dac_biet(c1);
    giai_phong(c1);

    Nut *c2 = xay_cay_hoan_hao(7);
    printf("Case 2: ");
    in_thu_tu_dac_biet(c2);
    giai_phong(c2);
    return 0;
}
