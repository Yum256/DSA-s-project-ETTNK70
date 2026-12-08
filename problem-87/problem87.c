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

Nut *giao_nhau(Nut *a, Nut *b){
    Nut gia = {0, NULL};
    Nut *cuoi = &gia;
    while(a != NULL && b != NULL){
        if(a->gt == b->gt){
            if(cuoi == &gia || cuoi->gt != a->gt){
                Nut *p = (Nut*)malloc(sizeof(Nut));
                p->gt = a->gt;
                p->tiep = NULL;
                cuoi->tiep = p;
                cuoi = p;
            }
            a = a->tiep;
            b = b->tiep;
        } else if(a->gt < b->gt){
            a = a->tiep;
        } else {
            b = b->tiep;
        }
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
    int x[] = {1, 2, 3, 4, 6};
    int y[] = {2, 4, 6, 8};
    Nut *a = NULL, *b = NULL;
    for(int i = 4; i >= 0; i--) a = them_dau(a, x[i]);
    for(int i = 3; i >= 0; i--) b = them_dau(b, y[i]);
    Nut *kq = giao_nhau(a, b);
    in_ds(kq);
    xoa_ds(a);
    xoa_ds(b);
    xoa_ds(kq);
    return 0;
}
