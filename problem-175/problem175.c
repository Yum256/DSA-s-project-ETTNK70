#include<stdio.h>
#include<stdlib.h>

#define LECH 50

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

void tinh_tong_doc(Nut *goc, int kc, int tong[], int *nho, int *lon){
    if(goc == NULL){
        return;
    }
    tong[kc + LECH] += goc->gt;
    if(kc < *nho){
        *nho = kc;
    }
    if(kc > *lon){
        *lon = kc;
    }
    tinh_tong_doc(goc->trai, kc - 1, tong, nho, lon);
    tinh_tong_doc(goc->phai, kc + 1, tong, nho, lon);
}

void in_tong_doc(Nut *goc){
    int tong[100];
    for(int i = 0; i < 100; i++){
        tong[i] = 0;
    }
    int nho = 0, lon = 0;
    tinh_tong_doc(goc, 0, tong, &nho, &lon);
    for(int i = nho; i <= lon; i++){
        if(i > nho){
            printf(" ");
        }
        printf("%d", tong[i + LECH]);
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
    in_tong_doc(c1);
    giai_phong(c1);

    Nut *c2 = tao_nut(1);
    c2->trai = tao_nut(2);
    c2->phai = tao_nut(3);
    c2->trai->trai = tao_nut(4);
    c2->trai->phai = tao_nut(5);
    c2->phai->trai = tao_nut(6);
    c2->phai->phai = tao_nut(7);
    printf("Case 2: ");
    in_tong_doc(c2);
    giai_phong(c2);
    return 0;
}
