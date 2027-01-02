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

void thu_thap(Nut *goc, int ds[], int *n){
    if(goc == NULL){
        return;
    }
    thu_thap(goc->trai, ds, n);
    ds[(*n)++] = goc->gt;
    thu_thap(goc->phai, ds, n);
}

void sap_xep(int ds[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(ds[i] > ds[j]){
                int tam = ds[i];
                ds[i] = ds[j];
                ds[j] = tam;
            }
        }
    }
}

void gan_lai(Nut *goc, int ds[], int *idx){
    if(goc == NULL){
        return;
    }
    gan_lai(goc->trai, ds, idx);
    goc->gt = ds[(*idx)++];
    gan_lai(goc->phai, ds, idx);
}

void chuyen_sang_bst(Nut *goc){
    int ds[100];
    int n = 0;
    thu_thap(goc, ds, &n);
    sap_xep(ds, n);
    int idx = 0;
    gan_lai(goc, ds, &idx);
}

void in_tien_thu_tu(Nut *goc, int *dau){
    if(goc == NULL){
        return;
    }
    if(!(*dau)){
        printf(" ");
    }
    printf("%d", goc->gt);
    *dau = 0;
    in_tien_thu_tu(goc->trai, dau);
    in_tien_thu_tu(goc->phai, dau);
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
    Nut *c1 = tao_nut(8);
    c1->trai = tao_nut(3);
    c1->phai = tao_nut(5);
    c1->trai->trai = tao_nut(2);
    c1->trai->phai = tao_nut(4);
    c1->phai->trai = tao_nut(6);
    c1->phai->phai = tao_nut(1);
    chuyen_sang_bst(c1);
    int d1 = 1, d2 = 1;
    printf("Case 1: inorder=");
    in_trung_thu_tu(c1, &d1);
    printf(" | preorder=");
    in_tien_thu_tu(c1, &d2);
    printf("\n");
    giai_phong(c1);

    Nut *c2 = tao_nut(10);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(7);
    c2->trai->trai = tao_nut(8);
    c2->trai->phai = tao_nut(4);
    chuyen_sang_bst(c2);
    int d3 = 1, d4 = 1;
    printf("Case 2: inorder=");
    in_trung_thu_tu(c2, &d3);
    printf(" | preorder=");
    in_tien_thu_tu(c2, &d4);
    printf("\n");
    giai_phong(c2);
    return 0;
}
