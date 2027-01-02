#include<stdio.h>
#include<stdlib.h>

#define LECH 50

typedef struct Nut {
    int gt;
    struct Nut *trai, *phai;
} Nut;

typedef struct PhanTu {
    Nut *nut;
    int kc;
} PhanTu;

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

void duyet_doc(Nut *goc){
    if(goc == NULL){
        return;
    }
    int cot[100][50];
    int dem[100];
    for(int i = 0; i < 100; i++){
        dem[i] = 0;
    }
    PhanTu hd[100];
    int dau = 0, cuoi = 0;
    int nho = 0, lon = 0;
    hd[cuoi].nut = goc;
    hd[cuoi].kc = 0;
    cuoi++;
    while(dau < cuoi){
        Nut *p = hd[dau].nut;
        int kc = hd[dau].kc;
        dau++;
        int idx = kc + LECH;
        cot[idx][dem[idx]++] = p->gt;
        if(kc < nho){
            nho = kc;
        }
        if(kc > lon){
            lon = kc;
        }
        if(p->trai != NULL){
            hd[cuoi].nut = p->trai;
            hd[cuoi].kc = kc - 1;
            cuoi++;
        }
        if(p->phai != NULL){
            hd[cuoi].nut = p->phai;
            hd[cuoi].kc = kc + 1;
            cuoi++;
        }
    }
    for(int i = nho; i <= lon; i++){
        int idx = i + LECH;
        printf("[");
        for(int j = 0; j < dem[idx]; j++){
            if(j > 0){
                printf(" ");
            }
            printf("%d", cot[idx][j]);
        }
        printf("]");
        if(i < lon){
            printf(" ");
        }
    }
    printf("\n");
}

int main(){
    Nut *c1 = tao_nut(1);
    c1->trai = tao_nut(2);
    c1->phai = tao_nut(3);
    c1->phai->trai = tao_nut(5);
    c1->phai->phai = tao_nut(6);
    c1->phai->trai->trai = tao_nut(7);
    c1->phai->trai->phai = tao_nut(8);
    printf("Case 1: ");
    duyet_doc(c1);
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    c2->phai->trai = tao_nut(6);
    c2->phai->phai = tao_nut(7);
    printf("Case 2: ");
    duyet_doc(c2);
    giai_phong(c2);
    return 0;
}
