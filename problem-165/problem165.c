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

void duyet_nguoc_muc(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *hang_doi[100];
    int ngan_xep[100];
    int dau = 0, cuoi = 0, dinh = 0;
    hang_doi[cuoi++] = goc;
    while(dau < cuoi){
        Nut *p = hang_doi[dau++];
        ngan_xep[dinh++] = p->gt;
        if(p->phai != NULL){
            hang_doi[cuoi++] = p->phai;
        }
        if(p->trai != NULL){
            hang_doi[cuoi++] = p->trai;
        }
    }
    while(dinh > 0){
        printf("%d", ngan_xep[--dinh]);
        if(dinh > 0){
            printf(" ");
        }
    }
    printf("\n");
}

int main(){
    Nut *c1 = tao_nut(15);
    c1->trai = tao_nut(10);
    c1->phai = tao_nut(20);
    c1->trai->trai = tao_nut(8);
    c1->trai->phai = tao_nut(12);
    c1->phai->trai = tao_nut(16);
    c1->phai->phai = tao_nut(25);
    printf("Case 1: ");
    duyet_nguoc_muc(c1);
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    printf("Case 2: ");
    duyet_nguoc_muc(c2);
    giai_phong(c2);
    return 0;
}
