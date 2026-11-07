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

int ktCanBang(Nut *goc){
    if(goc == NULL){
        return 0;
    }
    int ct = ktCanBang(goc->trai);
    if(ct == -1){
        return -1;
    }
    int cp = ktCanBang(goc->phai);
    if(cp == -1){
        return -1;
    }
    int chenh = ct > cp ? ct - cp : cp - ct;
    if(chenh > 1){
        return -1;
    }
    return (ct > cp ? ct : cp) + 1;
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
    Nut *a = taoNut(1);
    a->trai = taoNut(2);
    a->phai = taoNut(3);
    a->trai->trai = taoNut(4);
    a->trai->phai = taoNut(5);

    Nut *b = taoNut(1);
    b->trai = taoNut(2);
    b->trai->trai = taoNut(3);

    printf("Tree a: %s\n", ktCanBang(a) != -1 ? "Balanced" : "Not balanced");
    printf("Tree b: %s\n", ktCanBang(b) != -1 ? "Balanced" : "Not balanced");

    xoaCay(a);
    xoaCay(b);
    return 0;
}
