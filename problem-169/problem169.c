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

int tim_muc(Nut *goc, int khoa, int muc){
    if(goc == NULL){
        return 0;
    }
    if(goc->gt == khoa){
        return muc;
    }
    int kq = tim_muc(goc->trai, khoa, muc + 1);
    if(kq != 0){
        return kq;
    }
    return tim_muc(goc->phai, khoa, muc + 1);
}

void duyet_anh_em_ho(Nut *goc, int khoa, int muc, int *dem){
    if(goc == NULL || muc < 2){
        return;
    }
    if(muc == 2){
        if((goc->trai != NULL && goc->trai->gt == khoa) || (goc->phai != NULL && goc->phai->gt == khoa)){
            return;
        }
        if(goc->trai != NULL){
            if(*dem > 0){
                printf(" ");
            }
            printf("%d", goc->trai->gt);
            (*dem)++;
        }
        if(goc->phai != NULL){
            if(*dem > 0){
                printf(" ");
            }
            printf("%d", goc->phai->gt);
            (*dem)++;
        }
        return;
    }
    duyet_anh_em_ho(goc->trai, khoa, muc - 1, dem);
    duyet_anh_em_ho(goc->phai, khoa, muc - 1, dem);
}

void in_anh_em_ho(Nut *goc, int khoa){
    int muc = tim_muc(goc, khoa, 1);
    int dem = 0;
    printf("target=%d -> ", khoa);
    if(muc > 2){
        duyet_anh_em_ho(goc, khoa, muc, &dem);
    }
    if(dem == 0){
        printf("None");
    }
    printf("\n");
}

int main(){
    Nut *goc = tao_nut(1);
    goc->trai = tao_nut(2);
    goc->phai = tao_nut(3);
    goc->trai->trai = tao_nut(4);
    goc->trai->phai = tao_nut(5);
    goc->phai->trai = tao_nut(6);
    goc->phai->phai = tao_nut(7);

    in_anh_em_ho(goc, 5);
    in_anh_em_ho(goc, 2);
    giai_phong(goc);
    return 0;
}
