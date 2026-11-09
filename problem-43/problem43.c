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

void lay_giua(Nut *goc, int luu[], int *n){
    if(goc == NULL){
        return;
    }
    lay_giua(goc->trai, luu, n);
    luu[(*n)++] = goc->gt;
    lay_giua(goc->phai, luu, n);
}

void timCap(Nut *goc, int tong){
    int luu[100];
    int n = 0;
    lay_giua(goc, luu, &n);
    int dau = 0, cuoi = n - 1;
    while(dau < cuoi){
        int s = luu[dau] + luu[cuoi];
        if(s == tong){
            printf("target=%d -> (%d, %d)\n", tong, luu[dau], luu[cuoi]);
            return;
        }
        if(s < tong){
            dau++;
        } else {
            cuoi--;
        }
    }
    printf("target=%d -> Not found\n", tong);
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
    timCap(goc, 28);
    timCap(goc, 50);
    xoaCay(goc);
    return 0;
}
