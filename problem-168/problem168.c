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

int la_cay_day_du(Nut *goc){
    if(goc == NULL){
        return 1;
    }
    Nut *hang_doi[100];
    int dau = 0, cuoi = 0;
    int gap_rong = 0;
    hang_doi[cuoi++] = goc;
    while(dau < cuoi){
        Nut *p = hang_doi[dau++];
        if(p->trai != NULL){
            if(gap_rong){
                return 0;
            }
            hang_doi[cuoi++] = p->trai;
        } else {
            gap_rong = 1;
        }
        if(p->phai != NULL){
            if(gap_rong){
                return 0;
            }
            hang_doi[cuoi++] = p->phai;
        } else {
            gap_rong = 1;
        }
    }
    return 1;
}

int main(){
    Nut *c1 = tao_nut(1);
    c1->trai = tao_nut(2);
    c1->phai = tao_nut(3);
    c1->trai->trai = tao_nut(4);
    c1->trai->phai = tao_nut(5);
    c1->phai->trai = tao_nut(6);
    printf("Case 1: %s\n", la_cay_day_du(c1) ? "Complete" : "Not Complete");
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    c2->phai->phai = tao_nut(7);
    printf("Case 2: %s\n", la_cay_day_du(c2) ? "Complete" : "Not Complete");
    giai_phong(c2);
    return 0;
}
