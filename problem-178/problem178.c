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

void duyet_cheo(Nut *goc){
    if(goc == NULL){
        return;
    }
    Nut *hd[100];
    int dau = 0, cuoi = 0;
    hd[cuoi++] = goc;
    hd[cuoi++] = NULL;
    int dau_nhom = 1;
    printf("[");
    while(dau < cuoi){
        Nut *p = hd[dau++];
        if(p == NULL){
            printf("]");
            if(dau < cuoi){
                printf(" [");
                hd[cuoi++] = NULL;
                dau_nhom = 1;
            }
        } else {
            while(p != NULL){
                if(!dau_nhom){
                    printf(" ");
                }
                printf("%d", p->gt);
                dau_nhom = 0;
                if(p->trai != NULL){
                    hd[cuoi++] = p->trai;
                }
                p = p->phai;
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
    c1->phai->trai->phai = tao_nut(8);
    printf("Case 1: ");
    duyet_cheo(c1);
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    c2->phai->trai = tao_nut(6);
    c2->phai->phai = tao_nut(7);
    printf("Case 2: ");
    duyet_cheo(c2);
    giai_phong(c2);
    return 0;
}
