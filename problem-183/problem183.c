#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int duong_ht[100], duong_tot[100];
int dai_tot, tong_tot;

void duyet_tong_max(Nut *goc, int tong, int muc){
    if(goc == NULL){
        return;
    }
    duong_ht[muc] = goc->gt;
    tong += goc->gt;
    if(goc->trai == NULL && goc->phai == NULL){
        if(tong > tong_tot){
            tong_tot = tong;
            dai_tot = muc + 1;
            for(int i = 0; i < dai_tot; i++){
                duong_tot[i] = duong_ht[i];
            }
        }
        return;
    }
    duyet_tong_max(goc->trai, tong, muc + 1);
    duyet_tong_max(goc->phai, tong, muc + 1);
}

void giai(Nut *goc, int ca){
    tong_tot = INT_MIN;
    dai_tot = 0;
    duyet_tong_max(goc, 0, 0);
    printf("Case %d: sum=%d, path=", ca, tong_tot);
    for(int i = 0; i < dai_tot; i++){
        if(i > 0){
            printf(" ");
        }
        printf("%d", duong_tot[i]);
    }
    printf("\n");
}

int main(){
    Nut *c1 = tao_nut(1);
    c1->trai = tao_nut(2);
    c1->phai = tao_nut(3);
    c1->trai->trai = tao_nut(8);
    c1->trai->phai = tao_nut(4);
    c1->phai->trai = tao_nut(5);
    c1->phai->phai = tao_nut(6);
    c1->phai->trai->trai = tao_nut(7);
    c1->phai->trai->phai = tao_nut(9);
    c1->phai->phai->phai = tao_nut(5);
    giai(c1, 1);
    giai_phong(c1);

    Nut *c2 = tao_nut(10);
    c2->trai = tao_nut(-2);
    c2->phai = tao_nut(7);
    c2->trai->trai = tao_nut(8);
    c2->trai->phai = tao_nut(-4);
    giai(c2, 2);
    giai_phong(c2);
    return 0;
}
