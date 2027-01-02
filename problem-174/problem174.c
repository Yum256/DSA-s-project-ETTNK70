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

Nut *tim_lca(Nut *goc, int u, int v){
    if(goc == NULL || goc->gt == u || goc->gt == v){
        return goc;
    }
    Nut *t = tim_lca(goc->trai, u, v);
    Nut *p = tim_lca(goc->phai, u, v);
    if(t != NULL && p != NULL){
        return goc;
    }
    return t != NULL ? t : p;
}

int tim_muc(Nut *goc, int khoa, int muc){
    if(goc == NULL){
        return -1;
    }
    if(goc->gt == khoa){
        return muc;
    }
    int kq = tim_muc(goc->trai, khoa, muc + 1);
    if(kq != -1){
        return kq;
    }
    return tim_muc(goc->phai, khoa, muc + 1);
}

int khoang_cach(Nut *goc, int u, int v){
    Nut *lca = tim_lca(goc, u, v);
    if(lca == NULL){
        return -1;
    }
    int du = tim_muc(lca, u, 0);
    int dv = tim_muc(lca, v, 0);
    if(du == -1 || dv == -1){
        return -1;
    }
    return du + dv;
}

int main(){
    Nut *goc = tao_nut(1);
    goc->trai = tao_nut(2);
    goc->phai = tao_nut(3);
    goc->trai->phai = tao_nut(4);
    goc->phai->trai = tao_nut(5);
    goc->phai->phai = tao_nut(6);
    goc->phai->trai->trai = tao_nut(7);
    goc->phai->trai->phai = tao_nut(8);

    printf("dist(7, 6) = %d\n", khoang_cach(goc, 7, 6));
    printf("dist(4, 8) = %d\n", khoang_cach(goc, 4, 8));
    printf("dist(5, 8) = %d\n", khoang_cach(goc, 5, 8));
    giai_phong(goc);
    return 0;
}
