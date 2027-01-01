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

Nut *tim_nut_ke_cung_muc(Nut *goc, int khoa){
    if(goc == NULL){
        return NULL;
    }
    Nut *hang_doi[100];
    int dau = 0, cuoi = 0;
    hang_doi[cuoi++] = goc;
    while(dau < cuoi){
        int sl = cuoi - dau;
        for(int i = 0; i < sl; i++){
            Nut *p = hang_doi[dau++];
            if(p->gt == khoa){
                if(i + 1 < sl){
                    return hang_doi[dau];
                }
                return NULL;
            }
            if(p->trai != NULL){
                hang_doi[cuoi++] = p->trai;
            }
            if(p->phai != NULL){
                hang_doi[cuoi++] = p->phai;
            }
        }
    }
    return NULL;
}

int main(){
    Nut *goc = tao_nut(1);
    goc->trai = tao_nut(2);
    goc->phai = tao_nut(3);
    goc->trai->trai = tao_nut(4);
    goc->trai->phai = tao_nut(5);
    goc->phai->trai = tao_nut(6);
    goc->phai->phai = tao_nut(7);

    int khoa[] = {2, 5, 7};
    for(int i = 0; i < 3; i++){
        Nut *kq = tim_nut_ke_cung_muc(goc, khoa[i]);
        if(kq != NULL){
            printf("target=%d -> %d\n", khoa[i], kq->gt);
        } else {
            printf("target=%d -> None\n", khoa[i]);
        }
    }
    giai_phong(goc);
    return 0;
}
