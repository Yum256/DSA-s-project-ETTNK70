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

Nut *tim_lon(Nut *goc){
    while(goc != NULL && goc->phai != NULL){
        goc = goc->phai;
    }
    return goc;
}

Nut *timTruoc(Nut *goc, int k){
    Nut *kq = NULL;
    while(goc != NULL){
        if(k == goc->gt){
            if(goc->trai != NULL){
                return tim_lon(goc->trai);
            }
            return kq;
        }
        if(k < goc->gt){
            goc = goc->trai;
        } else {
            kq = goc;
            goc = goc->phai;
        }
    }
    return kq;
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
    int ks[3] = {15, 16, 8};
    for(int i = 0; i < 3; i++){
        Nut *p = timTruoc(goc, ks[i]);
        if(p != NULL){
            printf("Predecessor(%d) = %d\n", ks[i], p->gt);
        } else {
            printf("Predecessor(%d) = None\n", ks[i]);
        }
    }
    xoaCay(goc);
    return 0;
}
