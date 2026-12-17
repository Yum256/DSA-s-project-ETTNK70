#include<stdio.h>
#include<stdlib.h>

typedef struct Nut {
    int gt;
    struct Nut *tiep;
} Nut;

typedef struct {
    Nut *dau, *cuoi;
} HangDoi;

void khoiTao(HangDoi *q){
    q->dau = q->cuoi = NULL;
}

int rong(HangDoi *q){
    return q->dau == NULL;
}

void them(HangDoi *q, int x){
    Nut *p = (Nut*)malloc(sizeof(Nut));
    p->gt = x;
    p->tiep = NULL;
    if(q->cuoi == NULL){
        q->dau = q->cuoi = p;
        return;
    }
    q->cuoi->tiep = p;
    q->cuoi = p;
}

int lay(HangDoi *q){
    if(rong(q)){
        return -1;
    }
    Nut *tam = q->dau;
    int x = tam->gt;
    q->dau = q->dau->tiep;
    if(q->dau == NULL){
        q->cuoi = NULL;
    }
    free(tam);
    return x;
}

int main(){
    HangDoi q;
    khoiTao(&q);
    them(&q, 1);
    them(&q, 2);
    them(&q, 3);
    printf("Pop: %d\n", lay(&q));
    them(&q, 4);
    while(!rong(&q)){
        printf("%d ", lay(&q));
    }
    printf("\n");
    return 0;
}
