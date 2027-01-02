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

int tim_to_tien(Nut *goc, int khoa, int *dem){
    if(goc == NULL){
        return 0;
    }
    if(goc->gt == khoa){
        return 1;
    }
    if(tim_to_tien(goc->trai, khoa, dem) || tim_to_tien(goc->phai, khoa, dem)){
        if(*dem > 0){
            printf(" ");
        }
        printf("%d", goc->gt);
        (*dem)++;
        return 1;
    }
    return 0;
}

void in_to_tien(Nut *goc, int khoa){
    int dem = 0;
    printf("target=%d -> ", khoa);
    tim_to_tien(goc, khoa, &dem);
    if(dem == 0){
        printf("None");
    }
    printf("\n");
}

int main(){
    Nut *goc = tao_nut(1);
    goc->trai = tao_nut(2);
    goc->phai = tao_nut(3);
    goc->trai->phai = tao_nut(4);
    goc->phai->trai = tao_nut(5);
    goc->phai->phai = tao_nut(6);
    goc->phai->trai->trai = tao_nut(7);
    goc->phai->trai->phai = tao_nut(8);

    in_to_tien(goc, 7);
    in_to_tien(goc, 4);
    in_to_tien(goc, 1);
    giai_phong(goc);
    return 0;
}
