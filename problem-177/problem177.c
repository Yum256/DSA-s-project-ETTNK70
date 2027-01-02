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

void tinh_tong_cheo(Nut *goc, int d, int tong[], int *max_d){
    if(goc == NULL){
        return;
    }
    tong[d] += goc->gt;
    if(d > *max_d){
        *max_d = d;
    }
    tinh_tong_cheo(goc->trai, d + 1, tong, max_d);
    tinh_tong_cheo(goc->phai, d, tong, max_d);
}

void in_tong_cheo(Nut *goc){
    int tong[100];
    for(int i = 0; i < 100; i++){
        tong[i] = 0;
    }
    int max_d = 0;
    tinh_tong_cheo(goc, 0, tong, &max_d);
    for(int i = 0; i <= max_d; i++){
        if(i > 0){
            printf(" ");
        }
        printf("%d", tong[i]);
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
    in_tong_cheo(c1);
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    c2->phai->trai = tao_nut(6);
    c2->phai->phai = tao_nut(7);
    printf("Case 2: ");
    in_tong_cheo(c2);
    giai_phong(c2);
    return 0;
}
