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

int soSanh(const void *x, const void *y){
    int a = *(const int*)x;
    int b = *(const int*)y;
    return (a > b) - (a < b);
}

Nut *dungCay(int a[], int l, int r){
    if(l > r){
        return NULL;
    }
    int giua = l + (r - l) / 2;
    Nut *goc = taoNut(a[giua]);
    goc->trai = dungCay(a, l, giua - 1);
    goc->phai = dungCay(a, giua + 1, r);
    return goc;
}

void duyet_truoc(Nut *goc){
    if(goc == NULL){
        return;
    }
    printf("%d ", goc->gt);
    duyet_truoc(goc->trai);
    duyet_truoc(goc->phai);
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
    qsort(a, n, sizeof(int), soSanh);
    Nut *goc = dungCay(a, 0, n - 1);
    duyet_truoc(goc);
    printf("\n");
    xoaCay(goc);
    return 0;
}
