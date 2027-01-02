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

void in_nut_goc_moi_muc(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *hd[100];
    int dau = 0, cuoi = 0;
    int lan_dau = 1;
    hd[cuoi++] = goc;
    while(dau < cuoi){
        int sl = cuoi - dau;
        for(int i = 0; i < sl; i++){
            Nut *p = hd[dau++];
            if(i == 0 || i == sl - 1){
                if(!lan_dau){
                    printf(" ");
                }
                printf("%d", p->gt);
                lan_dau = 0;
            }
            if(p->trai != NULL){
                hd[cuoi++] = p->trai;
            }
            if(p->phai != NULL){
                hd[cuoi++] = p->phai;
            }
        }
    }
    printf("\n");
}

int main(){
    Nut *c1 = tao_nut(1);
    c1->trai = tao_nut(2);
    c1->phai = tao_nut(3);
    c1->trai->trai = tao_nut(4);
    c1->phai->trai = tao_nut(5);
    c1->phai->phai = tao_nut(6);
    c1->phai->trai->trai = tao_nut(7);
    c1->phai->phai->trai = tao_nut(8);
    c1->phai->phai->phai = tao_nut(9);
    printf("Case 1: ");
    in_nut_goc_moi_muc(c1);
    giai_phong(c1);

    Nut *c2 = tao_nut(15);
    c2->trai = tao_nut(10);
    c2->phai = tao_nut(20);
    c2->trai->trai = tao_nut(8);
    c2->trai->phai = tao_nut(12);
    c2->phai->trai = tao_nut(16);
    c2->phai->phai = tao_nut(25);
    printf("Case 2: ");
    in_nut_goc_moi_muc(c2);
    giai_phong(c2);
    return 0;
}
