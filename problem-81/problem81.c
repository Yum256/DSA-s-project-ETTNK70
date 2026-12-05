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

int xoa_ds(Nut **dau){
    Nut *ht = *dau;
    int dem = 0;
    while(ht != NULL){
        Nut *sau = ht->tiep;
        free(ht);
        ht = sau;
        dem++;
    }
    *dau = NULL;
    return dem;
}

int main(){
    int a[] = {10, 20, 30, 40, 50};
    Nut *dau = NULL;
    for(int i = 4; i >= 0; i--){
        dau = them_dau(dau, a[i]);
    }
    int dem = xoa_ds(&dau);
    printf("Deleted %d nodes, empty=%d\n", dem, dau == NULL);
    return 0;
}
