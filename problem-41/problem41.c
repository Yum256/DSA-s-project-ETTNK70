#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *trai, *phai;
} Nut;

Nut *taoNut(int gt){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = gt;
    p->trai = p->phai = NULL;
    return p;
}

Nut *chen(Nut *goc, int k){
    if(goc == NULL){
        return taoNut(k);
    }
    if(k < goc->gt){
        goc->trai = chen(goc->trai, k);
    } else if(k > goc->gt){
        goc->phai = chen(goc->phai, k);
    }
    return goc;
}

void timNhoThuK(Nut *goc, int k, int *dem, int *kq){
    if(goc == NULL || *dem >= k){
        return;
    }
    timNhoThuK(goc->trai, k, dem, kq);
    (*dem)++;
    if(*dem == k){
        *kq = goc->gt;
        return;
    }
    timNhoThuK(goc->phai, k, dem, kq);
}

void timLonThuK(Nut *goc, int k, int *dem, int *kq){
    if(goc == NULL || *dem >= k){
        return;
    }
    timLonThuK(goc->phai, k, dem, kq);
    (*dem)++;
    if(*dem == k){
        *kq = goc->gt;
        return;
    }
    timLonThuK(goc->trai, k, dem, kq);
}

void xoaCay(Nut *goc){
    if(goc == NULL){
        return;
    }
    xoaCay(goc->trai);
    xoaCay(goc->phai);
    free(goc);
}

int main(){
    int a[] = {15, 10, 20, 8, 12, 16, 25};
    int n = sizeof(a) / sizeof(a[0]);
    Nut *goc = NULL;
    for(int i = 0; i < n; i++){
        goc = chen(goc, a[i]);
    }
    int ks[2] = {2, 3};
    for(int i = 0; i < 2; i++){
        int d1 = 0, d2 = 0, nho = -1, lon = -1;
        timNhoThuK(goc, ks[i], &d1, &nho);
        timLonThuK(goc, ks[i], &d2, &lon);
        printf("k=%d -> smallest=%d largest=%d\n", ks[i], nho, lon);
    }
    xoaCay(goc);
    return 0;
}
