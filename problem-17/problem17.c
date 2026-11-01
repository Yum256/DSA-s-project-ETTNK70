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

int giongDeQuy(Nut *a, Nut *b){
    if(a == NULL && b == NULL){
        return 1;
    }
    if(a == NULL || b == NULL){
        return 0;
    }
    return a->gt == b->gt && giongDeQuy(a->trai, b->trai) && giongDeQuy(a->phai, b->phai);
}

int giongLap(Nut *a, Nut *b){
    Nut *sa[100], *sb[100];
    int dinh = 0;
    sa[dinh] = a;
    sb[dinh] = b;
    dinh++;
    while(dinh > 0){
        dinh--;
        Nut *x = sa[dinh];
        Nut *y = sb[dinh];
        if(x == NULL && y == NULL){
            continue;
        }
        if(x == NULL || y == NULL || x->gt != y->gt){
            return 0;
        }
        sa[dinh] = x->trai;
        sb[dinh] = y->trai;
        dinh++;
        sa[dinh] = x->phai;
        sb[dinh] = y->phai;
        dinh++;
    }
    return 1;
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
    Nut *a = taoNut(15);
    a->trai = taoNut(10);
    a->phai = taoNut(20);
    a->trai->trai = taoNut(8);
    a->trai->phai = taoNut(12);

    Nut *b = taoNut(15);
    b->trai = taoNut(10);
    b->phai = taoNut(20);
    b->trai->trai = taoNut(8);
    b->trai->phai = taoNut(12);

    Nut *c = taoNut(15);
    c->trai = taoNut(10);
    c->phai = taoNut(25);

    printf("a vs b: rec=%d iter=%d\n", giongDeQuy(a, b), giongLap(a, b));
    printf("a vs c: rec=%d iter=%d\n", giongDeQuy(a, c), giongLap(a, c));

    xoaCay(a);
    xoaCay(b);
    xoaCay(c);
    return 0;
}
