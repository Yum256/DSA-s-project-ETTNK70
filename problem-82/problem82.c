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

int lay_dau(Nut **dau){
    if(*dau == NULL){
        return -1;
    }
    Nut *tam = *dau;
    int x = tam->gt;
    *dau = (*dau)->tiep;
    free(tam);
    return x;
}

int main(){
    Nut *dau = NULL;
    dau = them_dau(dau, 3);
    dau = them_dau(dau, 2);
    dau = them_dau(dau, 1);
    while(dau != NULL){
        printf("Pop: %d\n", lay_dau(&dau));
    }
    printf("Pop empty: %d\n", lay_dau(&dau));
    return 0;
}
