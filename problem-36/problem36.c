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

Nut *tim_nho(Nut *goc){
    while(goc != NULL && goc->trai != NULL){
        goc = goc->trai;
    }
    return goc;
}

Nut *xoaNut(Nut *goc, int k){
    if(goc == NULL){
        return NULL;
    }
    if(k < goc->gt){
        goc->trai = xoaNut(goc->trai, k);
    } else if(k > goc->gt){
        goc->phai = xoaNut(goc->phai, k);
    } else {
        if(goc->trai == NULL){
            Nut *tam = goc->phai;
            free(goc);
            return tam;
        }
        if(goc->phai == NULL){
            Nut *tam = goc->trai;
            free(goc);
            return tam;
        }
        Nut *ke = tim_nho(goc->phai);
        goc->gt = ke->gt;
        goc->phai = xoaNut(goc->phai, ke->gt);
    }
    return goc;
}

void duyet_giua(Nut *goc){
    if(goc == NULL){
        return;
    }
    duyet_giua(goc->trai);
    printf("%d ", goc->gt);
    duyet_giua(goc->phai);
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
    goc = xoaNut(goc, 15);
    duyet_giua(goc);
    printf("\n");
    goc = xoaNut(goc, 8);
    duyet_giua(goc);
    printf("\n");
    xoaCay(goc);
    return 0;
}
